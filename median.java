class Solution {
    public double findMedianSortedArrays(int[] nums1, int[] nums2) {
        int m=nums1.length;
        int n=nums2.length;
        
        int size = m+n;

        int idx1 = (size/2)-1;
        int elem1 = -1;

        int idx2 = size/2;
        int elem2 = -1;

        int i=0; //points nums1
        int j=0; //points nums2
        int k=0; 
        while(i<m && j<n){
           if(nums1[i]<nums2[j]){
              if(k==idx1){
                elem1=nums1[i];
              }else if(k==idx2){
                elem2=nums1[i];
              }
              i++;
              k++;
            }else{
              if(k==idx1){
                elem1=nums2[j];
              }else if(k==idx2){
                elem2=nums2[j];
              }
              j++;
              k++;
           }
        }

        while(i<m){
            if(k==idx1){
                elem1=nums1[i];
              }else if(k==idx2){
                elem2=nums1[i];
              }
              i++;
              k++;
        }

        while(j<n){
            if(k==idx1){
                elem1=nums2[j];
              }else if(k==idx2){
                elem2=nums2[j];
              }
              j++;
              k++;
        }

        if(size%2==1){
            return elem2;
        }else{
            return (elem1+elem2)/2.0;
        }
    }
}