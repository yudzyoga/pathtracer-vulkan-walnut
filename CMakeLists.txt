cmake_minimum_required(VERSION 3.16)
project(Walnut)

# --- Vulkan ---
find_package(Vulkan REQUIRED)

# --- GLFW (as subproject) ---
add_subdirectory(${CMAKE_CURRENT_SOURCE_DIR}/ext/GLFW ${CMAKE_BINARY_DIR}/GLFW)

# --- ImGui ---
set(IMGUI_DIR ${CMAKE_CURRENT_SOURCE_DIR}/ext/imgui)

set(IMGUI_SOURCES
    ${IMGUI_DIR}/imgui.cpp
    ${IMGUI_DIR}/imgui_draw.cpp
    ${IMGUI_DIR}/imgui_tables.cpp
    ${IMGUI_DIR}/imgui_widgets.cpp
    ${IMGUI_DIR}/imgui_demo.cpp
    ${IMGUI_DIR}/backends/imgui_impl_glfw.cpp
    ${IMGUI_DIR}/backends/imgui_impl_vulkan.cpp
)

add_library(ImGui STATIC ${IMGUI_SOURCES})

target_include_directories(ImGui PUBLIC
    ${IMGUI_DIR}
    ${IMGUI_DIR}/backends
)

target_link_libraries(ImGui PUBLIC Vulkan::Vulkan glfw)

# --- Walnut ---
file(GLOB_RECURSE WALNUT_SOURCES
    ${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/*.h
)

add_library(Walnut STATIC ${WALNUT_SOURCES})

target_include_directories(Walnut PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/src
    ${CMAKE_CURRENT_SOURCE_DIR}/ext
    ${CMAKE_CURRENT_SOURCE_DIR}/ext/glm
    ${CMAKE_CURRENT_SOURCE_DIR}/ext/imgui
    ${CMAKE_CURRENT_SOURCE_DIR}/ext/stb_image
)

target_link_libraries(Walnut PUBLIC ImGui Vulkan::Vulkan glfw)

# --- Walnut Example Executable ---
add_executable(WalnutApp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/Walnut/WalnutApp.cpp
)

target_link_libraries(WalnutApp PRIVATE Walnut)
