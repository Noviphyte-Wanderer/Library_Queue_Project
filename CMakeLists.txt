CMAKE_MINIMUM_REQUIRED(VERSION 3.20)

PROJECT(Library_Queue)

ADD_SUBDIRECTORY(googletest)

ADD_EXECUTABLE(
    main_test
    ./src/main.cpp
)

ADD_EXECUTABLE(
    test_checks
    ./tests/test.cpp
)

TARGET_LINK_LIBRARIES(main_test gtest)
TARGET_LINK_LIBRARIES(test_checks gtest)
TARGET_COMPILE_DEFINITIONS(test_checks PRIVATE gtest_disable_pthreads=ON)