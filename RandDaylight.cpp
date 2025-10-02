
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
    
    do{ 
        // Loop body 
        int num = rand() % range + minDaylightIndex;
        cout<<arrayDaylight[num]<<endl; 
        //minFloorArea += 2;
        countDaylight++;
    } 
    // Test expression 
    while (countDaylight <= floorAreaCount); 
}
