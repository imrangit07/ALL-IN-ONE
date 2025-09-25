// #include <iostream>
// using namespace std;

// int main()
// {
//     int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
//     int left=0;
//     int right = sizeof(arr) / sizeof(arr[0])-1;
//     // cout<<right;
//     while (left<right)
//     {
//         int temp = arr[right];
//         arr[right] = arr[left] ;
//         arr[left]=temp;
//         right--;
//         left++;
//     }

//     for (int i = 0; i <=8; i++)
//     {
//        cout<<arr[i]<<" ";
//     }
    
//     return 0;
// }


#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    // Using reverse() from algorithm library
    vector<int> arr = {1, 2, 3, 4, 5};
    
    reverse(arr.begin(), arr.end());
    
    for (int num : arr) {
        cout << num << " "; // 5 4 3 2 1
    }
    cout << endl;
    
    return 0;
}