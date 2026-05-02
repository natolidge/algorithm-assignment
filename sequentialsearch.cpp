#include <iostream>
using namespace std;


bool sequentialsearch(int dataelement[], int n, int key){
    bool found = false;
    for (int i=0; i<n; i++){
        if(dataelement[i] == key){
            found = true;
            break;
        }
    }
      return found;
}

int main(){
    int dataelement[7] = {73, 38, 2, 57, 1, 60, 49};
    int key = 9;
    bool found = sequentialsearch(dataelement,7,key);
    if (found){
        cout << "the searched value is available";
    }
    else{
        cout << "the searched value is not available";
    }

    return 0; 
}