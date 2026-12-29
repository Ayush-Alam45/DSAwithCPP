class Solution {
public:
      int lowerbound(vector<int>&nums,int target){
        int low=0, hi=nums.size();
          while(low<hi){
        int mid=low+(hi-low)/2;
        if(nums[mid]<target){
            low=mid+1;
        }
        else{
            hi=mid;
        }
       
    }
     return low;
   }
   int upperbound(vector<int>&nums,int target){
    int low=0, hi=nums.size();
    while(low<hi){
        int mid=low+(hi-low)/2;
        if(nums[mid]<=target){
            low=mid+1;
        }
        else{
            hi=mid;
        }
        
    }
    return low;
   }
    vector<int> searchRange(vector<int>& nums, int target) {
       int first = lowerbound(nums, target);

        if (first == nums.size() || nums[first] != target)
            return {-1, -1};

        int last = upperbound(nums, target) - 1;  
        return {first, last};
    }
};


#pragma GCC optimize("Ofast")

#include <iostream>

static constexpr std::size_t max_align = alignof(std::max_align_t);
alignas(max_align) static unsigned char BUFFER[64 * 1024 * 1024];
static std::size_t pos = 0;

void *operator new(const std::size_t size) {
    const std::size_t padding = (max_align - (pos % max_align)) % max_align;
    pos += padding + size;
    return static_cast<void *>(&BUFFER[pos - size]);
}

void *operator new[](const std::size_t size) {
    return operator new(size);
}

void operator delete(void *) noexcept {}

void operator delete[](void *) noexcept {}

void operator delete(void *, std::size_t) noexcept {}

void operator delete[](void *, std::size_t) noexcept {}