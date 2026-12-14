#pragma once

#include <iostream>
#include <string>

struct Player {
    int id;
    std::string login;
    std::string password;

    void Print() const {
        std::cout << "ID: " << id << ", логин: " << login
                  << ", пароль: " << password << std::endl;
    }
};
