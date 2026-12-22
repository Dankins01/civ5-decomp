// c5d-cflags: -/EHsc
// tbb::captured_exception::destroy: destroys and frees the object when it was allocated
// dynamically.
#include <exception>

// src: GUESS (confidence: low) [0x00b42424]
extern void (__cdecl* g_free_00b42424)(void*);

// src: GUESS (confidence: low)
class CapturedException_00404d20 : public stdext::exception
{
public:
    virtual ~CapturedException_00404d20()
    {
        if (m_szName)
            g_free_00b42424(m_szName);
        if (m_szReason)
            g_free_00b42424(m_szReason);
    }
    // src: GUESS (confidence: low) [0x00404d20]
    void destroy();

    bool m_bDynamic;   // src: GUESS (confidence: low)
    char* m_szName;    // src: GUESS (confidence: low)
    char* m_szReason;  // src: GUESS (confidence: low)
};

void CapturedException_00404d20::destroy()
{
    if (m_bDynamic)
    {
        this->CapturedException_00404d20::~CapturedException_00404d20();
        g_free_00b42424(this);
    }
}
