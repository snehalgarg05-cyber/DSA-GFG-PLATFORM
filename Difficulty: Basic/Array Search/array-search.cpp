class Solution { //
  public:
  
    int LinearSearch(vector<int>& a, int x, int index, int n){
        if(index==n){
            return -1;
        }
        if(a[index]==x){
            return index;
        }
        return LinearSearch(a,x,index+1,n);
    }  
  
    int search(vector<int>& arr, int x) {
        // code here
        int n = arr.size();
        return LinearSearch(arr,x,0,n);
    }
};