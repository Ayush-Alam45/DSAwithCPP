class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
       sort(people.begin(), people.end());
       int light = 0 , heavy= people.size()-1;
       int boat=0;

       while(light<=heavy){
        if(people[light]+people[heavy]<=limit){
            light+=1;
            heavy-=1;
            boat+=1;

        }
        else{
            heavy-=1;
            boat+=1; 
        }
       } 
       return boat ;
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