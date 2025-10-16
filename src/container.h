//
// Created by mohse on 11/30/2024.
//
#include "window.h"
#ifndef LIBRARY_MANAGEMENT_CONTAINER_H
#define LIBRARY_MANAGEMENT_CONTAINER_H
class Container{
    vector<Window *> &windows;
public:
    void add(Window& win){
        windows.push_back(&win);
    }

};
#endif //LIBRARY_MANAGEMENT_CONTAINER_H
