Maximum element in the givme array 

#include <iostram> 
using namespace std;
        void findmax (int arr , int n){
            int max = INT_MIN;
            for(int i =0; i<n; i++ ){
                if(arr[i]> max){
                    max = arr[i];
                }

            }

            cout << max << " ";
        }

int main(){
    int arr = {1,2,3,55,3,4,6,3,435,5,56};
    int n = sizeof(arr)/sizeof(arr[0];)
    findxmax(arr, n);

}
and second maximum element in the givem 

#include <iostram> 
using namespace std;
        void findmax (int arr , int n){
            int max = INT_MIN;
            int smax;
            for(int i =0; i<n; i++ ){
                if(arr[i]> max){
                    smax= max;
                    max = arr[i];

                }

            }

            cout << max << " " << smax << " ";
        }

int main(){
    int arr = {1,2,3,55,3,4,6,3,435,5,56};
    int n = sizeof(arr)/sizeof(arr[0];)
    findxmax(arr, n);

}