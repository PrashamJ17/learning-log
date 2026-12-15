#include <bits/stdc++.h>
using namespace std;

void p1(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << "* ";
        }
        cout << endl;
    }
}
void p2(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout <<"* ";
        }
        cout << endl;
    }
}

void p3(int n){
    for(int i=1;i<n+1;i++){
        for(int j=1;j<=i;j++){
            cout << j;
        }
        cout << endl ;
    }
}
void p4(int n){
    for(int i=1;i<=n;i++){
        for(int j =1;j<=i;j++){
            cout << i;
        }
        cout << endl;
    }
}
void p5(int n){
    for(int i = n;i>=1;i--){ // if i goes from 1 to n 
        for(int j=i;j>=1;j--){ // j can also go from 1 to i , j++ 
        // then j -> 1 to n+1 - i (in case i goes from 1 to n)
            cout << "* ";
        }
        cout << endl;
    }
}
void p5_2(int n){
    for(int i =1;i<=n;i++){
        for(int j=1;j<=(n+1)-i;j++){
            cout <<"* ";
        }
        cout << endl;
    }
}
void p6(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=(n+1)-i;j++){
            cout << j ;
        }
        cout << endl;
    }
}

void p7(int n){
    for(int i =1;i<=n;i++){
        for(int k=n-i;k>=1;k--){
            cout << " ";
        }
        for(int j=1;j<=2*i-1;j++){
            cout <<"*";
        }
        cout << endl;
    }
}

void p8(int n){
    for(int i=n;i>=1;i--){
        for(int k=n-i;k>=1;k--){
            cout << "  ";
        }
        for(int j=1;j<=2*i-1;j++){
            cout << "* ";
        }
        cout << endl;
    }
}

void p9(int n){
    for(int i=1;i<=n;i++){ // p7(int n)
        for(int k=n-i;k>=1;k--){
            cout <<"  ";
        }
        for(int j=1;j<=2*i-1;j++){
            cout <<"* ";
        }
        cout << endl;
    }
    for(int i=n;i>=1;i--){ // p8(int n)
        for(int k=n-i;k>=1;k--){
            cout <<"  ";
        }
        for(int j=1;j<=2*i-1;j++){
            cout << "* ";
        }
        cout << endl;
    }
}

void p10(int n){
    for(int i = 1;i<=n;i++){ // p2(int n)
        for(int j=1;j<=i;j++){
            cout << "* ";
        }
        cout << endl;
    }
    for(int i=1;i<=n-1;i++){ // p5(int (n-1))
        for(int j=1;j<=((n-1)+1)-i;j++){ // j -> 1 to n-i basically 
            cout << "* ";
        }
        cout << endl;
    }
}

void p11(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout << (((i-j)+1) %2) ; // we can also use if statements for even/odd rows 
        }
        cout << endl;
    }
}
void p12(int n){
    for(int i = 1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout << j;
        }
        for(int k=1;k<=(n-i)*2;k++){
            cout << " ";
        }
        for(int j=i;j>=1;j--){
            cout << j;
        }
        cout << endl ;
    }
}

void p13(int n){
    int counter = 1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout << counter ;
            counter +=1 ;
        }
        cout << endl;
    }
}
void p14(int n){
    for(int i=1;i<=n;i++){
        for(char j='A';j<='A'+i-1;j++){
            cout << j;
        }
        cout << endl;
    }
}
void p15(int n){
    for(int i=1;i<=n;i++){
        for(char j='A';j<='A' + n -i;j++){
            cout << j;
        }
        cout << endl;
    }
}

void p16(int n){
    for(char i = 'A';i<='A' + n -1;i++){
        for(char j = 'A';j<=i;j++){
            cout << i;
        }
        cout << endl;
    }
}
void p17(int n){
    for(int i=1;i<=n;i++){
        for(int k=1;k<=n-i;k++){
            cout << " ";
        }
        for(char j='A';j<='A' + i -1;j++){
            cout << j;
        }
        for(char j='A' + i -2;j>='A';j--){
            cout << j;
        }
        cout << endl;
    }
}

void p18(int n){
    for(int i = 1;i<=n;i++){
        for(char j='A' +(n-i);j <= 'A' + n - 1;j++){
            cout << j;
        }
        cout << endl;
    }
}

void p19(int n){
    for(int i=1;i<=n;i++){
        for(int j = 1;j<=n-i+1;j++){
            cout << "* ";
        }
        for(int k=1;k<=2*(i-1);k++){
            cout << "  ";
        }
        for(int j =1;j<=n-i+1;j++){
            cout << "* ";
        }
        cout << endl ;
    }
    for(int i=1;i<=n;i++){
        for(int j = 1;j<=i;j++){
            cout << "* ";
        }
        for(int k=1;k<=2*(n-i);k++){
            cout << "  ";
        }
        for(int j =1;j<=i;j++){
            cout << "* ";
        }
        cout << endl ;
    }
}

void p20(int n){
    for(int i=1;i<=2*n-1;i++){
        for(int j=1;j<=min(i,2*n-i);j++){
            cout << "*";
        }
        for(int k=1;k<=2*(abs(n-i));k++){
            cout << " ";
        }
        for(int j=1;j<=min(i,2*n-i);j++){
            cout << "*";
        }
        cout << endl;
    }
}

void p21(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j==1 or j == n or i==1 or i==n){
                cout << "* ";
            }
            else{
                cout << "  ";    
            }
        }
        cout << endl;
    }
}

void p22(int n){
    for(int i=1;i<=n;i++){
        for(int j=n;j>=n-i+1;j--){
            cout << j;
        }
        for(int k=1;k<=2*(n-i)-1;k++){
            cout << n-i+1;
        }
        for(int j=n-i+1;j<=n;j++){
            if(j==1){
                continue;
            }
            cout << j;
        }
        cout << endl;
    }
    for(int i=2;i<=n;i++){
        for(int j=n;j>=i;j--){
            cout << j; 
        }
        for(int k=1;k<=2*(i-1)-1;k++){
            cout << i;
        }
        for(int j=i;j<=n;j++){
            cout << j;
        }
        cout << endl;
    }   
}

void p22_2(int n) { // this method - visulazes the pattern as a grid of 2n-1 X 2n-1 
    // if you see correctly - then you will see that 
    //each element in the grid is basically 
    //n - min_dist for the outermost boundary - left , right , top , bottom
    // eg - the middle element 1 - is 3 distance away from the outer boundary - so n - 3 = 4-3 = 1 -> hence the element. 


    // Outer loop for the rows
    for (int i = 0; i < 2 * n - 1; i++) {

        // Inner loop for the columns
        for (int j = 0; j < 2 * n - 1; j++) {

            // Initialising the top, down, left and right indices of a cell
            int top = i;
            
            int left = j;
         
            int right = (2 * n - 2) - j;
            
            int bottom = (2 * n - 2) - i;
            

            // Minimum distance from the boundary determines the value
            cout << (n - min(min(top, bottom), min(left, right))) << " ";
            // if (j < 2 * n) cout << " ";
        }

        // Move to the next row
        cout << endl;
    }
}

void p22_3(int n){
    for(int i=1;i<=2*n-1;i++){
        for(int j=1;j<=min(i,2*n-i);j++){
            cout << n-j+1;
        }
        for(int k=1;k<=2*(abs(n-i))-1;k++){
            cout << abs(n-i)+1;
        }
        for(int j=abs(n-i)+1;j<=n;j++){
            if(j==1){ // for nth row. 
                continue;
            }
            cout << j;
        }
        cout << endl;
    }

}

int main(){
    int n; // total no. of rows
    int t; // no. of iterations or test-cases
    cin >> t ;
    for(int i =0;i<t;i++){
        cin >> n ;
        p22_2(n);
    }
}