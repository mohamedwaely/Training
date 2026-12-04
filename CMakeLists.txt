cmake_minimum_required(VERSION 3.19)
project(TR1 LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(TR1
    main.cpp
    networkdevice.h networkdevice.cpp
)

target_link_libraries(TR1
    PRIVATE
        Qt::Core
)

install(TARGETS TR1
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
