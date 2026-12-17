cmake_minimum_required(VERSION 4.1)
project(OpenGLTest)
include(FetchContent)
set(FETCHCONTENT_BASE_DIR "${cmake_SOURCE_DIR}../lib/ext")
set(DCMAKE_BUILD_TYPE Debug)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
message("installing outsourced libraries...")

#Fetching git respositories that host the required deps

FetchContent_Declare(
	glfw
	GIT_REPOSITORY https://github.com/glfw/glfw.git
	GIT_TAG 567b1ec2442d59525e24c19e8d413df6baf02496
)

FetchContent_Declare(
	glad
	GIT_REPOSITORY https://github.com/Dav1dde/glad.git
	GIT_TAG e3c14f906127dea49ead20ff4d5878294d08b7ab
)

FetchContent_Declare(
	stb
	GIT_REPOSITORY https://github.com/nothings/stb.git
	GIT_TAG 21866938dc8288aec83f31bb02e655a0d3847cd7
)

FetchContent_Declare(
	freetype
	GIT_REPOSITORY https://github.com/freetype/freetype.git
	GIT_TAG a1dd8f8d682cd5b9d0637d0a003a99b8bdee56b7
)

FetchContent_Declare(
	glm
	GIT_REPOSITORY	https://github.com/g-truc/glm.git
	GIT_TAG		0af55ccecd98d4e5a8d1fad7de25ba429d60e863 #refs/tags/1.0.1
)

FetchContent_MakeAvailable(glad)
FetchContent_MakeAvailable(glfw)
FetchContent_MakeAvailable(stb)
FetchContent_MakeAvailable(freetype)
FetchContent_MakeAvailable(glm)


#Building glad since it is a manual tool
#add_library(stb_image "${cmake_SOURCE_DIR}./lib/ext/stb-src/stb_image.h")

add_subdirectory(${glad_SOURCE_DIR}/cmake glad_cmake)
glad_add_library(glad_gl_core_33 REPRODUCIBLE API gl:core=3.3)
include_directories("${cmake_SOURCE_DIR}../lib/ext/stb-src")
message("${cmake_SOURCE_DIR}../lib/ext/freetype-src/include")
include_directories("${cmake_SOURCE_DIR}../lib/ext/freetype-src/include/")

message("Building program")

# Creating main application
file(GLOB projectFiles src/*.cpp)



add_executable(${PROJECT_NAME} ${projectFiles}
)

#Linking all libraries to main application
target_link_libraries(${PROJECT_NAME} PRIVATE glfw)
target_link_libraries(${PROJECT_NAME} PRIVATE glad_gl_core_33)
target_link_libraries(${PROJECT_NAME} PRIVATE freetype)
target_link_libraries(${PROJECT_NAME} PRIVATE glm)
#target_link_libraries(${PROJECT_NAME} PRIVATE stb)

