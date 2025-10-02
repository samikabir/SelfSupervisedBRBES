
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
    
    do{ 
        // Loop body 
        int num = rand() % range + minOccupancyIndex;
        cout<<arrayOccupancy[num]<<endl; 
        //minFloorArea += 2;
        countOccupancy++;
    } 
    // Test expression 
    while (countOccupancy <= floorAreaCount); 
}
