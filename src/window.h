//
// Created by mohse on 11/24/2024.
//
#include "iostream"
#include "cstring"
#include "vector"
using namespace std;

#ifndef LIBRARY_MANAGEMENT_WINDOW_H
#define LIBRARY_MANAGEMENT_WINDOW_H
class Window{
    int startRow, startCol, width, height;
    string title;
    char border;
    bool visibility;
    bool enable;
    Window* owner;
public:
    Window(int row, int col, int w, int h, const std::string& title, char border, bool visibility, bool enable, Window* owner)
            : startRow(row), startCol(col), width(w), height(h), title(title), border(border), visibility(visibility), enable(enable), owner(owner) {}
    virtual bool click(int row, int col) = 0;
    void space(){
        for(int i = 0; i < startCol-1; ++i){
            cout << ' ';
        }
    }
    virtual void show(){
        for(int i = 0; i < startRow-1; ++i){
            cout << endl;
        }
        for(int i = 0; i < height; ++i){
            space();
            if(i == 0 || i == height-1){
                for(int j = 0; j < width; ++j)
                    cout << border;
            }else if(i == height/2){
                cout << border;
                for(int j = 0; j < (width-2-title.size())/2; ++j)
                    cout << ' ';
                cout << title;
                for(int j = 0; j < (width-2-title.size())/2; ++j)
                    cout << ' ';
                cout << border;
            } else{
                cout << border;
                for(int j = 0; j < width-2; ++j){
                    cout << ' ';
                }
                cout << border;
            }
            cout << endl;
        }
    }
};
#endif //LIBRARY_MANAGEMENT_WINDOW_H
