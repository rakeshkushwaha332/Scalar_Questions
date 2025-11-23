Muitiplion of 2 matrix


#include <iostram>

using namespaced std ;

int main (){
    int r1, c1,r2,c2;
    cout << "enter the row and col of first matrix "<< endl;
    cin >> r1>>c1;
    cout << "enter the roew and the colo of the second matrix " << endl;
    cin >> r2>> c2;

    if(r1 != c2) return 0;
    int matrix1 [r1][c1];
    int matrix2 [r2] [c2];
    int matrix3 [r3][c3] =0;



    cout << "enter the element of the first matrix " endl
    for( int i = 0; i < r1; i++ ){
        for (int j = 0 ; j< c2; j++){
            cin >> matrix1[i][j];
        }
    }

    for(int i = 0; i < r2; i++){

        for( int j = 0 ; j < c2; j++){
            cin >> matrix2[i][j];
        }
    }


   // logic for multipication
   for(int i = 0; i < r1; i++){
    for(int j = 0; j< c2;j++){
       matrix3 [i][j] += matrix1[i][k]*matrix2[j][i];


    }
   }

   cout << "multiplide matrix is " << endl;
   for(int i = 0 ; i< r1; i++){
    for(int j = 0 ; j < c1; j++ ){
        cout << matrix3[i][3];
    }
   }
   return 3;
   
    
}