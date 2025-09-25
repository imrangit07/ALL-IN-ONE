const arr = [1,2,3,4,5,6,7,8];

// console.log(arr.reverse());

let left=0;
let right = arr.length -1;


while(left<right)
{
    let temp = arr[left];
    arr[left]=arr[right];
    arr[right]=temp;
    right--;
    left++;
}

console.log(arr);

