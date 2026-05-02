#include <iostream>
using namespace std;

//insertion sort
void insertionsort(int dataelement[], int n){
    for (int i=1; i<n; i++){
        int key = dataelement[i];
        int j= i-1;
        while (j>= 0 && dataelement[j] > key){
            dataelement [j+1] =dataelement[j];
             --j;
        }
        dataelement[j+1] = key;
    }
   
}

int main(){
    int dataelement[10] = {89, 19, 69, 87, 11, 4, 71, 25, 99, 10};
insertionsort(dataelement, 10);
for (int i=0; i<10; i++){
    cout << dataelement[i] << " ";
}

return 0;
}