
// Online C++ Compiler - Build, Compile and Run your C++ programs online in your favorite browser

#include<iostream>

using namespace std;

int main()
{
    float arrayFloorArea[13] = {23.00,29.00,29.50,31.50,32.00,56.50,57.50,75.00,76.50,77.00,77.50,81.00,98.50};
    int track = 0;
    for(int floorArea=0; floorArea<13; floorArea++){
        for(int i=0; i< 21; i++){
            cout<<arrayFloorArea[track]<<endl;
        }
        track++;
        if(track>12){
            track = 0;    
        }
    } 
}
