Transpose of matrix



#include <iostream>
uisng namespace std ;

int main (){
    int row ,col ,scalar;
     cout << "enter the size of the matrix ";
     cin >> row >> col ;
    
     int matrix [row][col];

     cout << "enter the matrix elements " << "\n";
     for(int i = 0 ; i< row ; i++ ){
        for(int j = 0 ; j< col ;j++){
            cin >> matrix [i][j];

        }
     }
    // additionl matrinx
    int tmatrix [col][row];
    //  logic for transpose 
   
         
         for(int i =0 ; i < row ; i++){
            for (int j = 0;j< col ;j++){
                tmatrix[j][i] = matrix [i] [j];
            }
         }


         cout << "the answer is " endl;
         for(int i = 0 ; i < row){
            for (int j = 0 ; j < col ;j++){
                cout << tmatrix[i][j];
            }
         }
}



// for the square matrix logic
// in that we have to swap for only upper tringualr matrix
// in this case row and coloumna is same  = n


for(int i = 0 ; i < row ; i++){
    for (int j = i+1; j<col;j++){
        swap(matrix[i][j], matrix[j][i]);
    }
}


