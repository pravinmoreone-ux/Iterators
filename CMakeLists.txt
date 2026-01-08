cmake_minimum_required(VERSION 4.0)
project(Iterators)

set(CMAKE_CXX_STANDARD 26)

add_executable(Iterators main.cpp
        "begin() iterator.cpp"
        "iterator 2.cpp"
        "Forward Iterator.cpp"
        "Bidirectional Iterator.cpp"
        "Random Access Iterator.cpp"
        "Forward Traversal using std next().cpp"
        "LogThirdElement .cpp"
        "Backwards Traversal.cpp"
        "Bidirectional Travel Using Negative Offsets.cpp"
        "end() Iterator.cpp"
        "end().cpp"
        "Range-Based for Loops.cpp"
        "using distance().cpp"
        "for_each algo.cpp"
        "Constant Iterators.cpp"
        "Reverse Iterators.cpp"
        "Iterator Invalidation.cpp"
        "Iterator Types.cpp"
        forward_iterator.cpp
        "advance iterator.cpp")
