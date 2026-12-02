
cmake_minimum_required(VERSION 4.4)
project(LeeCode LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 自动扫描所有 cpp 文件
file(GLOB_RECURSE LEE_CODE_SOURCES
        CONFIGURE_DEPENDS
        "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp"
)

foreach(source IN LISTS LEE_CODE_SOURCES)

    file(RELATIVE_PATH relative_source
            "${CMAKE_CURRENT_SOURCE_DIR}" "${source}")

    string(REPLACE "\\" "/" relative_source "${relative_source}")

    # 排除构建目录和隐藏目录
    if(relative_source MATCHES "(^|/)(cmake-build[^/]*|build[^/]*|out|\\.git|\\.idea)(/|$)")
        continue()
    endif()

    get_filename_component(target_name "${source}" NAME_WE)

    # 处理重名目标
    if(TARGET "${target_name}")
        string(MD5 target_suffix "${relative_source}")
        string(SUBSTRING "${target_suffix}" 0 8 target_suffix)
        set(target_name "${target_name}_${target_suffix}")
    endif()

    # 每个 cpp 独立生成一个可执行目标
    add_executable("${target_name}" "${source}")
endforeach()
