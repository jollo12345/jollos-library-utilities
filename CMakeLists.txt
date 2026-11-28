cmake_minimum_required(VERSION 3.21)

project(
  JLU
  VERSION 0.2.0
  LANGUAGES C)

include(GNUInstallDirs)
include(CMakePackageConfigHelpers)

option(JLU_BUILD_TESTS "Build tests" OFF)

set(JLU_INSTALL_CMAKEDIR ${CMAKE_INSTALL_LIBDIR}/cmake/JLU)

add_library(JLU INTERFACE)
add_library(JLU::JLU ALIAS JLU)

target_compile_features(JLU INTERFACE c_std_23)
target_include_directories(
  JLU INTERFACE $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
                $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>)

install(TARGETS JLU EXPORT JLU-targets)
install(
  EXPORT JLU-targets
  FILE JLU-targets.cmake
  NAMESPACE JLU::
  DESTINATION ${JLU_INSTALL_CMAKEDIR})

install(DIRECTORY include/ DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})

configure_package_config_file(
  ${CMAKE_CURRENT_SOURCE_DIR}/cmake/JLUConfig.cmake.in
  ${CMAKE_CURRENT_BINARY_DIR}/JLUConfig.cmake
  INSTALL_DESTINATION ${JLU_INSTALL_CMAKEDIR})

write_basic_package_version_file(
  ${CMAKE_CURRENT_BINARY_DIR}/JLUConfigVersion.cmake
  VERSION ${PROJECT_VERSION}
  COMPATIBILITY SameMinorVersion ARCH_INDEPENDENT)

install(FILES ${CMAKE_CURRENT_BINARY_DIR}/JLUConfig.cmake
              ${CMAKE_CURRENT_BINARY_DIR}/JLUConfigVersion.cmake
        DESTINATION ${JLU_INSTALL_CMAKEDIR})

if(JLU_BUILD_TESTS)
  enable_testing()
  add_subdirectory(test)
endif()
