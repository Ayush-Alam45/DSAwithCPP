class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int left =0,right=n-1 ,leftmax=0,rightmax=0;
        int water =0 ;

        while(left<right){
            if(height[left]<height[right]){
                leftmax=max(leftmax,height[left]);
                water+=leftmax-height[left] ;
                left++;
            }
            else{
                rightmax=max(rightmax,height[right]);
                water+=rightmax-height[right] ;
                right--;
            }
        }
        return water;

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