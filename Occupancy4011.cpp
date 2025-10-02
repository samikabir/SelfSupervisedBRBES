
// Online C++ Compiler - Build, Compile and Run your C++ programs online in your favorite browser

#include<iostream>

using namespace std;

int main()
{
    int range = 7;
    float arrayOccupancy[7] = {0.10,0.30,0.40,0.50,0.70,0.80,1};
    int minOccupancyIndex = 0;
    int floorAreaCount = 94;
    int countOccupancy = 0;
    int track = 0;
    for(int occupancy=0; occupancy<4011; occupancy++){
        cout<<arrayOccupancy[track]<<endl;
        track++;
        if(track>6){
            track = 0;    
        }
    }
    return 0;
}
