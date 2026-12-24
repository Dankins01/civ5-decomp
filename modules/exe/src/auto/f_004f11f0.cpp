// c5d-cflags: -/EHsc -/GL
// Hashes a C string the way the library's hash_value does.
#include <hash_map>
#include <string.h>

// src: GUESS (confidence: low) [0x004f11f0]
size_t HashText_004f11f0(const char* pszText)
{
    return stdext::_Hash_value(pszText, pszText + strlen(pszText));
}
