
// Using sort() method (modifies original array)
const arr = [1,4,3,5,6,2];
arr.sort((a,b)=>a-b);
console.log(arr);

// Create a new sorted array (doesn't modify original)
const arr1 = [1,7,3,5,9,2];
const newArr = [...arr1].sort((a,b)=>a-b);

console.log("Arr1: ",arr1); // unmodified array (doesn't modify original)
console.log("New Arr: ",newArr); // new array

// For strings (default behavior)
let strArr = ["banana", "apple", "cherry"];
strArr.sort();
console.log(strArr); // ["apple", "banana", "cherry"]


