class Solution {
public:
    int characterReplacement(string s, int k) {
        int freq[26]={0};
        int left =0;
        int maxfreq=0;
        int ans=0;

        for(int right=0;right<s.size();right++){
            freq[s[right]-'A']++;
            maxfreq=max(maxfreq, freq[s[right]-'A']) ;

            while(right-left+1-maxfreq>k){
               freq[s[left] - 'A']-- ;
               left++;

          
        }
        ans = max(ans, right - left + 1) ;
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