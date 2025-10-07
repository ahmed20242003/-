#include <iostream>
#include "Image_Class.h"
using namespace std;
void resize (){
    string filename;
    cout << "Pls enter image name to turn to resize: ";
    cin>> filename ;
    Image image (filename);
    int new_wight ,new_higth ;
    cout << "Pls enter new width and height: ";
    cin >> new_wight >> new_higth ;
   Image new_image(new_wight,new_higth);
    double C = double(new_higth) / image.height;
    double R = double(new_wight) / image.width;
    for (int y = 0; y < new_higth; y++) {
        for (int x = 0; x < new_wight; x++) {
            int origX = int(x / R);
            int origY = int(y / C);

            new_image(x, y, 0) = image(origX, origY, 0);
            new_image(x, y, 1) = image(origX, origY, 1);
            new_image(x, y, 2) = image(origX, origY, 2);
        }
    }

    string outname;
    cout << "Enter name to save new image: ";
    cin >> outname;
    new_image.saveImage(outname);





}





int main() {
    resize();
}
