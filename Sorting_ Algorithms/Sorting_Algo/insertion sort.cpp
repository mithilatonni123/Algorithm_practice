//Task 2: Selection Sort on Strings
//Implement selection_sort(arr) to sort an array of strings in lexicographical (alphabetical) order. Ensure that your algorithm correctly updates the sorted portion of the array step by step.



#include <iostream>
#include<string>
using namspace std;

void print_array(string arr[], int n){
  for (int i= 0; i< n ;i++){
     cout << arr[i]<<" ";
     }
  cout<<endl;
  }

  void selection_sort(string arr[], int n){

    for (int i= 0; i<n-1 ; i++){

      int min_idx =i ;

      for(int j=i+1; j<n; j++){

        if(arr[j] << arr[min_idx])
               min_idx = j;
               }

      }

    }
      if  (min_idx!= i){
            string temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx]= temp;

        }


 int main() {
    // Array of unsorted strings
    string arr[] = {"orange", "apple", "banana", "date", "cherry"};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Initial Array: ";
    print_array(arr, n);
    cout << "------------------------------------------\n";

    // Call selection_sort function
    selection_sort(arr, n);

    cout << "------------------------------------------\n";
    cout << "Final Sorted Array: ";
    print_array(arr, n);

    return 0;
}


}
