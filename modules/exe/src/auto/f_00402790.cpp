// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor; /Ob2 lets the deleting destructor take in the destructor's body.
// Scalar deleting destructor of tbb::captured_exception.
#include <exception>

// src: GUESS (confidence: low) [0x00b42424]
extern void (__cdecl* g_free_00b42424)(void*);

// src: GUESS (confidence: low)
class CapturedException_00402790 : public stdext::exception
{
public:
    // src: GUESS (confidence: low) [0x00402710]
    virtual ~CapturedException_00402790();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { g_free_00b42424(p); }

    bool m_bDynamic;   // src: GUESS (confidence: low)
    char* m_szName;    // src: GUESS (confidence: low)
    char* m_szReason;  // src: GUESS (confidence: low)
};

CapturedException_00402790::~CapturedException_00402790()
{
    if (m_szName)
        g_free_00b42424(m_szName);
    if (m_szReason)
        g_free_00b42424(m_szReason);
}
