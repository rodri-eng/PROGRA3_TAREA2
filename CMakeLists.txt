cmake_minimum_required(VERSION 4.0)
project(tarea2)

set(CMAKE_CXX_STANDARD 20)

add_executable(test_mean test_mean.cpp Core_numeric.cpp Vector3D.cpp Coordenada.cpp)
add_executable(test_max test_max.cpp Core_numeric.cpp Vector3D.cpp Coordenada.cpp)
add_executable(test_variance test_variance.cpp Core_numeric.cpp Vector3D.cpp Coordenada.cpp)
add_executable(test_transform test_transform.cpp Core_numeric.cpp Vector3D.cpp Coordenada.cpp)
add_executable(test_variadic test_variadic.cpp Core_numeric.cpp Vector3D.cpp Coordenada.cpp)