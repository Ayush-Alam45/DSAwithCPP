class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int>ans;
        deque<int>dq;
        int n=nums.size();
        if(k>n){
            return ans;
        }
        for(int i=0;i<n;i++){
          while(!dq.empty() && dq.front()<=i-k) {
            dq.pop_front();
          }
          while(!dq.empty() && nums[dq.back()]<=nums[i]) {
            dq.pop_back();
          } 
          dq.push_back(i);
          if(i>=k-1){
            ans.push_back(nums[dq.front()]);
        }
        }
        
        return ans;
        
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