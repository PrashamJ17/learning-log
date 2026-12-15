#include <iostream>
using namespace std;

// Program 1 
void p1(){
    int n = 10;
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n;j++){
            int ans = 1 + 2;
            cout << ans << endl;
        }
    }
}

// Time complexity - O(n^2)
/* 
1. The i for loop - runs n times - from 0 to n-1
2. The j for loop - runs n times - from 0 to n-1
3. For every i iteration - the inner loop runs n times
4. Thus , the inner loop runs - n^2 times - 
as i runs n time s and for every i , j runs n times 
so n times n
5. constant time statements = 3 -> 3

so if we add time complexity - T(n) = n^2 + n + 3
thus time complexity = O(n^2)
*/

// Program 2 - 
void p2(){
    int n=1;
    for(int i =0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout << "hi" << endl;
        }
    }
}

/*
Time Complexity - 
1. The i loop runs n times - from 0 to n-1
2. the j loop runs i times - from 0 to i 
3. Thus when - 
i = 0 -> j = 0 -> j<=i ? -> 1
i=1 -> j=0,1 -> 2
i=2 ->j=0,1,2 -> 3
and so on
i=n ->j=0,1,2,...n -> n times

4. Thus , the j loop runs - 1 + 2 + 3 + ... + n times 
i.e - n(n+1)/2 times - i.e n^2/2 + n/2 times

therfore time complexity = T(n) = O(n^2/2) -> ignoring constant 1/2
thus T(n) = O(n^2)

*/

int main(){
    p2();
}

