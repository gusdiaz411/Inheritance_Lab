cmake_minimum_required(VERSION 4.0)
project(Inheritance_Lab)

set(CMAKE_CXX_STANDARD 14)

add_executable(Inheritance_Lab
        main.cpp
        BankAccount.cpp
        SavingsAccount.h
        CheckingAccount.h
        BankAccount.h)
