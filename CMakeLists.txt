cmake_minimum_required(VERSION 4.1)
project(LeetCode C)

set(CMAKE_C_STANDARD 23)
set(CMAKE_C_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(LeetCodeSolutions STATIC
	9.c
	17.c
	19.c
	24.c
	26.c
	36.c
	50.c
	58.c
	61.c
	67.c
	70.c
	83.c
	149.c
	160.c
	203.c
	231.c
	326.c
	342.c
	405.c
	412.c
	441.c
	1855.c
)
