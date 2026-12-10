class Solution {
public:
    int removeDuplicates(vector<int>& arr) {
        int i  =0;
        for(int j=0; j<arr.size() ;j++){
            if(arr[j] != arr[i]){
                i++;
                arr[i]=arr[j];
            }
        }
        return i+1;
    }
};