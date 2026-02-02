cmake_minimum_required(VERSION 3.10)

set(SOURCES
    main.cpp
    )
    
add_executable(${PROJECT_NAME} ${SOURCES})

target_include_directories(${PROJECT_NAME}
    #PUBLICK "${PROJECT_SOURCE_DIR}/include"
    PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}"
    )

