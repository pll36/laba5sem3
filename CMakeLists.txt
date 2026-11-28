cmake_minimum_required(VERSION 3.10)
project(LR5_Variant14 CXX)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(MSVC)
    add_compile_options(/utf-8)
endif()

add_executable(LR5_Variant14
    main.cpp Character.cpp Mage.cpp Warrior.cpp
    CharacterFactory.cpp EarthCharFactory.cpp WaterCharFactory.cpp)
