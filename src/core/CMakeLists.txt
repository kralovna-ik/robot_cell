add_library(core src/angles.cpp)
target_include_directories(core PUBLIC include)
target_link_libraries(core PUBLIC Eigen3::Eigen PRIVATE project_warnings)