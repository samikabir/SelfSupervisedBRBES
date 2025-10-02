
// Online C++ Compiler - Build, Compile and Run your C++ programs online in your favorite browser

#include<iostream>

using namespace std;

int main()
{
    cout<<"Welcome to Online IDE!! Happy Coding :)"<<endl;
    int maxFloorArea = 200;
    int minFloorArea = 10;
    int range = 2;
    int count = 0;
    float maxDaylight = 1.00;
    float minDaylight = 0.00;
    cout<<"Random Numbers for floor area (10-200): "<<endl;
    do{ 
        // Loop body 
        int num = rand() % range + minFloorArea;
        cout<<num<<endl; 
        minFloorArea += 2;
        count++;
    } 
    // Test expression 
    while (minFloorArea <= (maxFloorArea - range)); 
    //int range = maxFloorArea - minFloorArea + 1;
    cout << "Total " << count << " numbers generated for floor area." << endl;
    
    cout<<"Random Numbers for daylight (0-1): "<<endl;
    do{ 
        // Loop body 
        int num = rand() % range + minFloorArea;
        cout<<num<<endl; 
        minFloorArea += 2;
        count++;
    } 
    // Test expression 
    while (minDaylight <= (maxFloorArea - range)); 
    //int range = maxFloorArea - minFloorArea + 1;
    cout << "Total " << count << " numbers generated for daylight." << endl;    

    return 0;
}




// C++ Program to illustrate
// uniform real distribution method
/*#include <bits/stdc++.h>
using namespace std;
int main()
{
    // random generator
    default_random_engine gen;
    uniform_real_distribution<float> distribution(0.0,
                                                   1.0);
 
    for (int i = 0; i < 95; i++) {
        cout << distribution(gen) << '\n';
    }
 
    return 0;
}*/