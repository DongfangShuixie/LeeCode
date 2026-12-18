//
// Created by DongfangShuixie on 2026/12/18.
//

#ifndef LEECODE_148_H_H
#define LEECODE_148_H_H
#include <iostream>
using namespace std;

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution
{
public:
    ListNode* sortList(ListNode* head)
    {
        if (head == nullptr)
            return head;

        return mergeSort(head);
    }

    ListNode* mergeSort(ListNode* head)
    {
        if (head->next == nullptr)
            return head;
        ListNode *slow = head, *fast = head;
        while (fast->next && fast->next->next)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* right = slow->next;
        slow->next = nullptr;

        return merge(mergeSort(head), mergeSort(right));
    }

    ListNode* merge(ListNode* list1, ListNode* list2)   // 通过二路归并实现
    {
        ListNode dummy;
        ListNode* prev = &dummy;
        while (list1 && list2)
        {
            if (list1->val <= list2->val)
            {
                prev->next = list1;
                list1 = list1->next;
            }
            else
            {
                prev->next = list2;
                list2 = list2->next;
            }
            prev = prev->next;
        }
        prev->next = list1 ? list1 : list2;

        return dummy.next;
    }
};

#endif //LEECODE_148_H_H
