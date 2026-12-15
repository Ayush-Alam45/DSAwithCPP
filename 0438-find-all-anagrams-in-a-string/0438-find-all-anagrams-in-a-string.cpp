class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int s1=s.size();
        int p1=p.size();
        vector<int>ans;
        vector<int>sfreq(26,0);
        vector<int>pfreq(26,0);
        if(p1>s1){
            return ans;
        }
        for(int i=0;i<p1;i++){
            pfreq[p[i]-'a']++;
            sfreq[s[i]-'a']++;
        }
        if(pfreq==sfreq){
          ans.push_back(0);
        }
        for(int i=p1;i<s1;i++){
            sfreq[s[i]-'a']++;
            sfreq[s[i-p1]-'a']--;
            if(pfreq==sfreq){
          ans.push_back(i-p1+1);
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