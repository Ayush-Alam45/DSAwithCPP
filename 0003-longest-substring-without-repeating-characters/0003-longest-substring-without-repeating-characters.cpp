class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       unordered_set<char>st ;
       int left =0 ;
       int ans=0;
       int n=s.size();
       for(int right=0;right<s.size();right++){
           while(st.count(s[right])){
            st.erase(s[left]);
            left++;
           }
           st.insert(s[right]);
           ans=max(ans,right-left+1);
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