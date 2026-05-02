#include <iostream>
using namespace std;

//swap values
void swap(int &x, int &y){
    int tmp;
    tmp =x;
    x=y;
    y=tmp;
}

// bubble sort
void bubblesort( int dataelement[], int n){
    for (int i=0; i<n-1; i++){
        for(int j=n-1; j>i; j--){
            if (dataelement[j] < dataelement[j-1]){
                swap(dataelement[j], dataelement[j-1]);
            }
        }

    }
}

int main(){
    int dataelement[10]={32, 18, 59, 70, 21, 78, 4, 17, 79, 99,};
    for (int i=0; i < 10; i++){
        cout << dataelement[i]<< " ";
    }
      bubblesort(dataelement, 10);
        cout << endl;
    for (int i=0; i <10; i++){
        cout << dataelement[i]<< " ";
    }
    

return 0;

}