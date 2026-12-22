// c5d-cflags: +/Oy-
#include <string>

// std::tr1::hash<std::string>: the FNV-1 hash of at most ten characters or so of the string.
// src: LIB (Visual C++ 2008 SP1 <functional>)
class StringHash_0040a510
{
public:
    // src: LIB [0x0040a510]
    size_t operator()(const std::string& strKey) const;
};

size_t StringHash_0040a510::operator()(const std::string& strKey) const
{
    size_t uiHash = 2166136261U;
    size_t uiFirst = 0;
    size_t uiLast = strKey.size();
    size_t uiStride = 1 + uiLast / 10;
    if (uiStride < uiLast)
        uiLast -= uiStride;
    for (; uiFirst < uiLast; uiFirst += uiStride)
        uiHash = 16777619U * uiHash ^ (size_t)strKey[uiFirst];
    return uiHash;
}
