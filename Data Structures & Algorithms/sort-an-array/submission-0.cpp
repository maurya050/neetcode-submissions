class Solution {
public:
    void mergeSort(int f, int mid, int r, vector<int> &nums){
        int i1=0, i2=0;
        int n1 = mid-f+1;
        int n2 = r - mid;
        int k = f;
        vector<int> L(n1), R(n2);

        for(int i=0; i<n1; i++) L[i] = nums[f+i];

        for(int j=0; j<n2; j++) R[j] = nums[mid+1+j];

        while(i1 < n1 && i2 < n2){
            if(L[i1] < R[i2]){
                nums[k] = L[i1];
                k++;
                i1++;
            }
            else{
                nums[k] = R[i2];
                k++;
                i2++;
            }
        }
       
        while(i1 < n1){
            nums[k] = L[i1];
            k++;
            i1++;
        }
        while(i2 < n2){
            nums[k] = R[i2];
            k++;
            i2++;
        }

    }
    void sort(int f, int r, vector<int> &nums){
        if(f >= r)   return;
        int mid  = f + (r-f)/2;

        sort(f, mid, nums);
        sort(mid+1, r, nums);
        mergeSort(f, mid, r, nums);
    }
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        sort(0, n-1, nums);
        return nums;
    }
};