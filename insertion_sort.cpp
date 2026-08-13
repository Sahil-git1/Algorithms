#include <vector>
#include <iostream>
/*
Insertion Sort

Time Complexity : O(n²)
Space Complexity : O(1) auxiliary space
*/

std::vector<int> insertionSort(std::vector<int>& inp){
    int key{0};
    int sorted_array_index{0};

    for(int i = 1 ; i < inp.size() ; ++i){
        key = inp[i];   
        sorted_array_index = i-1;       

        while(sorted_array_index >= 0 && inp[sorted_array_index] > key ){ 
            inp[sorted_array_index + 1] = inp[sorted_array_index]; 
            --sorted_array_index;
        }

        inp[sorted_array_index + 1 ] = key;
    }
    return inp;
}

int main(){
    std::vector<int> input{1,4,2,9,2,5,3,8,0,3,6};
    std::cout<< "Before sort: ";
    for(int& value : input){
        std::cout<< value << ' ';
    }
    insertionSort(input);
    std::cout<< "\nAfter sort: ";
    for(int& value : input){
        std::cout<< value << ' ';
    }
    return 0;
}