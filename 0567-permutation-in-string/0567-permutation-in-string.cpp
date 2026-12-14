class Solution {
public:
    bool checkInclusion(string s1, string s2) {
       if(s1.size()>s2.size()){
        return false;
       }
       vector<int> s1freq(26, 0);
       vector<int> s2freq(26, 0);
        for(int i=0;i<s1.size();i++){
            s1freq[s1[i]-'a']++;
            s2freq[s2[i]-'a']++;
        }
        if(s1freq==s2freq){
            return true;
        }
            for(int i=s1.size();i<s2.size();i++){
                s2freq[s2[i]-'a']++;
                s2freq[s2[i-s1.size()]-'a']--;
                if(s1freq==s2freq){
            return true;

            }
        }
        return false;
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