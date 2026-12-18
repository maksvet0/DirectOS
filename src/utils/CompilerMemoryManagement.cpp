#include <cstdint>
#include <cstddef>

extern "C" {

void* memcpy(void* dest, const void* src, size_t n) {
    auto* d = static_cast<uint8_t*>(dest);
    const auto* s = static_cast<const uint8_t*>(src);
    for (size_t i = 0; i < n; ++i) d[i] = s[i];
    return dest;
}

void* memset(void* s, int c, size_t n) {
    auto* p = static_cast<uint8_t*>(s);
    for (size_t i = 0; i < n; ++i) p[i] = static_cast<uint8_t>(c);
    return s;
}

void* memmove(void* dest, const void* src, size_t n) {
    auto* d = static_cast<uint8_t*>(dest);
    const auto* s = static_cast<const uint8_t*>(src);
    if (d < s) {
        for (size_t i = 0; i < n; ++i) d[i] = s[i];
    } else if (d > s) {
        for (size_t i = n; i > 0; --i) d[i - 1] = s[i - 1];
    }
    return dest;
}

int memcmp(const void* s1, const void* s2, size_t n) {
    const auto* p1 = static_cast<const uint8_t*>(s1);
    const auto* p2 = static_cast<const uint8_t*>(s2);
    for (size_t i = 0; i < n; ++i) {
        if (p1[i] != p2[i]) return p1[i] < p2[i] ? -1 : 1;
    }
    return 0;
}

}
