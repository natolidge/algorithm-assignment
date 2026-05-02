#include <iostream>
#include <algorithm>
 //for sort()
using namespace std;

bool binarysearch(int dataelement[], int n, int key){
    int top = n - 1;
     //declare these inside the function
    int bottom = 0;
    int  middle;
    bool found = false;
    while (top >= bottom)
    {
    middle = bottom + (top - bottom) / 2;
    if (dataelement[middle] == key){

        found = true;

      break; }
        else if (dataelement[middle] < key) {
         bottom = middle + 1; }
          else {
           top = middle - 1; } 
        }
          
           return found;
}
 
int main(){
    int dataelement[7] = {65, 28, 29, 30, 26, 47, 99};
    
    int key = 13;



    sort(dataelement, dataelement+6);

    if (binarysearch(dataelement, 7, key)){
        cout << "Available" <<endl;
     }
    else{
        cout << " Not available";
    }
   
return 0;
        
    }










































































































































































































































