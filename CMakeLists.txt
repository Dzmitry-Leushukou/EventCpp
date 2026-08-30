cmake_minimum_required(VERSION 3.10)

if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT 
      "$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>")
endif()

project("EventLibrary" LANGUAGES CXX)

add_library(EventLibrary STATIC "EventLibrary.cpp" "EventLibrary.h")


set_target_properties(EventLibrary PROPERTIES
    CXX_STANDARD 20
    CXX_STANDARD_REQUIRED ON
    CXX_EXTENSIONS OFF
)