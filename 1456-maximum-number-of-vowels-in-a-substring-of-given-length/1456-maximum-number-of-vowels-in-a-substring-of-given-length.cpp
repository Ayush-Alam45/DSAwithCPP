bool isvowel(char c){
            return c=='a'||c== 'e'|| c== 'i'||c== 'o'||c=='u' ;
        }
class Solution {
public:
    int maxVowels(string s, int k) {
        
        
        int count=0;
        for(int i=0;i<k;i++){
           if(isvowel(s[i])==1){
             count++;
           }
        }
        int maxcount=count;
        for(int i=k;i<s.size();i++){
            count+=isvowel(s[i])-isvowel(s[i-k]);
            maxcount=max(maxcount,count);
        }

        return maxcount;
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