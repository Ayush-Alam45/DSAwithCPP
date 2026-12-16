class Solution {
public:
    string minWindow(string s, string t) {
    int tfreq[128] = {0}, windowFreq[128] = {0};
    for (int i = 0; i < t.size(); i++) {
        tfreq[t[i]]++;
    }
    int need = 0;
    for (int i = 0; i < 128; i++) {
        if (tfreq[i] > 0) need++;
    }
    int have = 0, left = 0, ansLen = INT_MAX, ansStart = 0;
    // track ansStart instead of substring to avoid repeated substr calls
    // but simpler: keep string ans

    for (int right = 0; right < s.size(); right++) {
        windowFreq[s[right]]++;
        if (windowFreq[s[right]] == tfreq[s[right]]) have++;

        while (have == need) {
            if (right - left + 1 < ansLen) {
                ansLen = right - left + 1;
                ansStart = left;
            }
            if (windowFreq[s[left]] == tfreq[s[left]]) have--;
            windowFreq[s[left]]--;
            left++;
        }
    }
    return ansLen == INT_MAX ? "" : s.substr(ansStart, ansLen);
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