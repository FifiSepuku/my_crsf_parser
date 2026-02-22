cmake_minimum_required(VERSION 3.13...3.27)

# initialize pico-sdk from submodule
# note: this must happen before project()
include(pico_sdk_import.cmake)

project(crsf__test C CXX ASM)

# initialize the Raspberry Pi Pico SDK
pico_sdk_init()


add_executable(my_crsf
    src/main.c
)

# Tell CMake to look in the 'inc' folder for header files
target_include_directories(my_crsf PRIVATE inc)

target_link_libraries(my_crsf 
pico_stdlib 
hardware_uart)


pico_add_extra_outputs(my_crsf)
pico_enable_stdio_usb(my_crsf 1)
# Wyłącza printf przez fizyczne piny (opcjonalnie, dla porządku)
pico_enable_stdio_uart(my_crsf 1)