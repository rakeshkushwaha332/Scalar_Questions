// Scalr Multiplicatin of 2d  matrix


// 1 2 3
// 4 5 6
// 7 8 9
// scalar 2

//  2 4 6
//  8 10 12
//  14 16 18

#include <iostream>
using namespace std;


int main( ){
    int rows ,cols, scalar;
    cout << "Entr the number of rowss and number of column"
    cin >> rows >> cols; 


    int matrix [row][cols];

    cout << "enter  the matrix elements : \n ";
    for(int i = 0 ; i< rows; i++){
        for (int j = 0 ; j< cols; j++){
            cin >> matrix[i][j];

        }
    }


    cout<< "enter the scalar value ";
    cin >> scalar;


    // scalr multiplicaton 

    for(int i = 0; i< rows; i++ ){
        for(int j = 0 ; j< cols; j++){
            matrix[i][j]= * scalar;
        }
    }


    for(int i = 0 ; i < row; i++){
        for(int j = 0 ; j< cols; j++){
            cout << matrix[i][j]<< " ";
        }
        cout << endl;
    }

 return 0;

}