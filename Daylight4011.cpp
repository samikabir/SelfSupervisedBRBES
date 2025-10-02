
// Online C++ Compiler - Build, Compile and Run your C++ programs online in your favorite browser

#include<iostream>

using namespace std;

int main()
{
    int range = 3;
    float arrayDaylight[3] = {1.00,0.50,0.00};
    int minDaylightIndex = 0;
    int floorAreaCount = 94;
    int countDaylight = 0;
    int track = 0;
    for(int dayLight=0; dayLight<573; dayLight++){
        for(int i=0; i< 7; i++){
            cout<<arrayDaylight[track]<<endl;
        }
        track++;
        if(track>2){
            track = 0;    
        }
    } 
}
