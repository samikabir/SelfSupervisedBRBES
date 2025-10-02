
// Online C++ Compiler - Build, Compile and Run your C++ programs online in your favorite browser

#include<iostream>

using namespace std;

int main()
{
    float arrayDaylight[3] = {1.00,0.50,0.00};
    int track = 0;
    for(int dayLight=0; dayLight<39; dayLight++){
        for(int i=0; i< 7; i++){
            cout<<arrayDaylight[track]<<endl;
        }
        track++;
        if(track>2){
            track = 0;    
        }
    }
    
    return 0;
}
