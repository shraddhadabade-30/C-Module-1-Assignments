/*
 * Boc.cpp
 *
 *  Created on: 04-Mar-2026
 *      Author: shraddha
 */




#include <iostream>
using namespace std;

class Box {

private:
    int length;
    int width;
    int height;

public:


    Box(int length, int width, int height) {
        this->length = length;
        this->width = width;
        this->height = height;
    }


    void setDimensions(int length, int width, int height) {
        this->length = length;
        this->width = width;
        this->height = height;
    }


    int volume() {
        return length * width * height;
    }
};

int main1() {


    Box b1(10, 5, 2);

    cout << "Volume using constructor: "
         << b1.volume() << endl;

    b1.setDimensions(3, 4, 5);

    cout << "Volume after setDimensions(): "
         << b1.volume() << endl;

    return 0;
}
