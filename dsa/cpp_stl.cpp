#include<bits/stdc++.h>
using namespace std;

// STL - Standard Template Library

// 1. PAIRS 

void STL_Pairs(){
    pair<int,string>student;
    student.first = 12;
    student.second = "Prasham";
    
    cout << "Roll No. : "<< student.first << " Name : "<<student.second << endl;

    pair<pair<int,string>,int>pr1={{21,"My_Name"},99};

    cout << pr1.first.second << endl; // pair -> pair -> second element
    cout << pr1.second << endl;

    pair<pair<pair<string,char>,int>,char>pr2=make_pair(make_pair(make_pair("Prasham",'J'),99),'H');

    cout << pr2.second << endl;
    cout << pr2.first.first.second << endl;

}

void STL_vectors(){
    vector<int> vec; // a vector of variable - vec 
    vec.push_back(1);
    vec.emplace_back(100);
    vec.push_back(2);
    cout<< vec.size()<<endl; // gives the size of the vector

    cout << vec[1] << endl; // prints the second element

    for(int i=0;i<vec.size();i++){
        cout << vec[i] << " " ;
    }
    cout << endl;

    // vec.front() , vec.back() -> gives first and last element
    cout << vec.front() << " " << vec.back() << endl;
    cout << vec.back() << endl;

    // vec.front() + 1 -> won't give the second element . 

    // vec.begin() - pointer - 
    // that points to the address of the first element 
    //in the vector 
    // to access the element - use *vec.begin()
    cout << *vec.begin() << endl;

    //vec.end() - pointer - 
    //points to the address after the last element 
    //of the vector
    // to access the last element - use *(vec.end()-1)
    cout << *(vec.end()-1)<< endl;

    // we can also access other elements using these pointer
    cout << *(vec.begin()+1)<<endl; // second element
    cout << *(vec.end()-2) << endl; // second last element
    
    // Iterators - pointers - pointing to the address of what we define it to . 
    // since iterator is pointing to the elements of a vector - hence vector<int>
    // <int> -> the data type of the elements of the the vector 

    vector<int>::iterator beg_itr = vec.begin(); 
    vector<int>::iterator end_itr = vec.end();
    cout << *(beg_itr + 1) << endl; // gives the first element
    cout << *(end_itr-1) << endl; // gives the last element

    for(vector<int>::iterator i=beg_itr;i<end_itr;i++){
        cout << *i << " "; // prints the elements of the vector
    }
    cout << endl;

    string a = "Prasham";
    string::iterator i_1 = a.begin() ; // pointing to P
    // since string is itself a data type, it doesn't need a <string> again . 
    cout << *i_1 << endl; // P
    cout << *(i_1+3) << endl; // s

    for(string::iterator i = i_1;i<a.end();i++){
        cout << *i; //Prasham
    }
    cout << endl ;

    // auto - interprets the data type of the variable itself 
    auto b_itr = vec.begin(); // b_itr -> is a pointer
    auto e_itr = vec.end() ;
    for(auto i=b_itr;i<e_itr;i++){
        cout << *i << " ";
    }
    cout << endl;

    // for each loop - 
    for(auto i : vec){ // this auto interprets i as an int as the vec elements
        cout << i << " ";
    }
    cout << endl;

    auto str_i = a; // str_i -> string 
    cout << str_i << endl;

    // reverse iterator - vec.rbegin() , vec.rend() 
    // vec.rbegin() -> points to the last element
    // vec.rend() -> points address after the first element

    auto r_beg = vec.rbegin();
    cout << *r_beg << endl;
    auto r_end = vec.rend();
    cout << *(r_end-1) << endl;

    for(auto i = r_beg;i<r_end;i++){
        cout << *i << " "; // prints elements in reverse
    }
    cout << endl;

    // THIS DOESN'T WORK --> 
    // for(auto i = *(vec.begin());i<*(vec.end());i++){
    //     cout << i << " ";
    // }
    // cout << endl;

    // intializing a vector - 
    vector<char>vec1(5,'a'); // vector of 5 elements all 'a'
    vector<int>vec2(5); // vector of 5 elements all 0(by default)
    // instead of 0's we can do vec2(5,8) -> all 5 elements will be 8
    for(auto i:vec2){
        cout << i <<" ";
    }
    cout << endl;

    vec2.push_back(10); // this will be added at the end after 5 0's
    vec1.push_back('h');
    for(auto i:vec1){
        cout << i <<" ";
    }
    cout << endl;
    for(auto i:vec2){
        cout << i <<" ";
    }
    cout << endl;

    // we can also intialize like this - 
    vector<int>vec3={99,13};
    vec3.push_back(88);
    for(auto i:vec3){
        cout << i <<" ";
    }
    cout << endl;
}


int main(){
    // STL_Pairs();
    STL_vectors();
    return 0 ;
}