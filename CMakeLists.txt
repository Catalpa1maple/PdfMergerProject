cmake_minimum_required(VERSION 3.15)
project(PdfMerger)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(pdf_merge_tool 
    src/main.cpp 
    src/Merger.cpp
)

target_include_directories(pdf_merge_tool PRIVATE 
    include 
    /opt/homebrew/include
)

target_link_libraries(pdf_merge_tool PRIVATE 
    /opt/homebrew/lib/libqpdf.dylib
)