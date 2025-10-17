cmake_minimum_required(VERSION 4.1)
project(Dice)

add_executable(dice)
target_sources(dice
  PRIVATE
    src/main.c
)

add_library(libdice)
target_sources(libdice
  PRIVATE
    src/libdice.c
  PUBLIC
    FILE_SET libdiceHeaders
    TYPE HEADERS
    BASE_DIRS
      src
    INLCUDE
      include/libdice.h
)

target_link_libraries(dice
  PRIVATE
    libdice
)
