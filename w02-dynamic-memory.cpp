// w02-dynamic-memory.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <new>
using namespace std;


int main()
{
    // claim memory on free store  for this string 
    string* message = new string("Hello World!");

    cout << message << std::endl;

    // release memory back to free store
    delete message;
    // specifically set the pointer back to null so we don't
    // accidentally use it again and cause a runtime error
    message = nullptr;
    // confirm that the pointer is null
    cout << message;
    
    try {
        int* someNumberPointer = new int[1000000];
        std::cout << someNumberPointer << std::endl;
        if (someNumberPointer == nullptr) {
            std::cout << "Memory allocation failed!" << std::endl;
        }
    }
    catch (const std::bad_alloc& error) {
        std::cout << "Memory allocation failed: " << error.what() << std::endl;
        // we should return 1 here to close the app, but......
    }

    std::cout << "See if this message appears after the catch message!" << std::endl;
} 
