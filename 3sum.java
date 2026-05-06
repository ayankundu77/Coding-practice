public class 3sum {
    List<List<Integer>> result = new ArrayList<>();

    public void twoSums(int nums[], int target, int i, int j, List<List<Integer>>result){
        while(i<j){
            if(nums[i]+nums[j]<target){
                i++;
            }else if(nums[i]+nums[j]>target){
                j--;
            }else{ result.add(Arrays.asList(-target, nums[i], nums[j]));
             //rem duplicates from either end
                while(i<j && nums[i]==nums[i+1]) i++;
                while(i<j && nums[j]==nums[j-1]) j--;
                i++;
                j--;
            }
        }
    }

    public List<List<Integer>> threeSum(int[] nums) {
        int n = nums.length;

        if(n<3){
            return new ArrayList<>();
        }
     
        //result.clear();
        
         
        Arrays.sort(nums);

        for(int i=0;i<n-2; i++){
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }


            int n1 = nums[i];
            int target = -n1;

            twoSums(nums,target,i+1,n-1,result);
        }
        return result;
    }
}
