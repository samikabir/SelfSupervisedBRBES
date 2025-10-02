
// Online C++ Compiler - Build, Compile and Run your C++ programs online in your favorite browser

#include<iostream>

using namespace std;

int main()
{
    float arrayOccupancy[7] = {0.10,0.30,0.40,0.50,0.70,0.80,1};
    int track = 0;
    for(int occupancy=0; occupancy<273; occupancy++){
        cout<<arrayOccupancy[track]<<endl;
        track++;
        if(track>6){
            track = 0;    
        }
    }
    return 0;
}
