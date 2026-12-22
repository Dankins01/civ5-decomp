// c5d-cflags: -/EHsc -/GL
#include <vector>

struct Handler_004e1830;

template <> void std::vector<Handler_004e1830*>::_Insert_n(const_iterator, size_type, Handler_004e1830* const&);
// src: GUESS (confidence: low) [0x05de5ddc]
extern std::vector<Handler_004e1830*> g_kHandlers_004e1830;

// src: GUESS (confidence: low) [0x004e1830]
void Register_004e1830(Handler_004e1830* pkHandler)
{
    g_kHandlers_004e1830.push_back(pkHandler);
}
