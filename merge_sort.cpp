#include<iostream>
#include<vector>


void merge(
    std::vector<int>& arr,
    std::vector<int>& temp,
    std::size_t left,
    std::size_t mid,
    std::size_t right
){
    std::size_t i = left;
    std::size_t j = mid+1;
    std::size_t k = left;

    while(i <= mid && j <= right){
        if(arr[i] <= arr[j]){
            temp[k] = arr[i];
            ++i;
        }else{
            temp[k] = arr[j];
            ++j;
        }
        ++k;
    }
    while(i <= mid){
        temp[k++] = arr[i++];
    }
    while(j <= right){
        temp[k++] = arr[j++]; 
    }

    for(std::size_t index = left ; index <= right ; ++index){
        arr[index] = temp[index];
    }
}

void mergeSort(
    std::vector<int>& arr,
    std::vector<int>& temp,
    std::size_t left,
    std::size_t right
){
    if(left >= right) return;
    const std::size_t mid = left + (right - left)/2;

    mergeSort(arr , temp , left , mid);
    mergeSort(arr , temp , mid+1 , right);
    merge(arr, temp , left , mid , right);
}

void mergeSort(std::vector<int>& arr){
    if(arr.size() < 2) return;

    std::vector<int> temp(arr.size());
    mergeSort(arr , temp , 0 , arr.size() - 1);
}

int main(){
    std::vector<int> input = {3,6,3,9,3,4,0,25,577,43};
    mergeSort(input);

    std::cout<< "Sorted array:\n";
    for(const int val : input){
        std::cout<< val << " ";
    } 
    return 0;
}