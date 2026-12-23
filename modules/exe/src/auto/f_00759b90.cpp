// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of a web request: closes its two WinHTTP handles.
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor.
#include <windows.h>
#include <winhttp.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_00759b90
{
public:
    // src: GUESS (confidence: low) [0x00759b90]
    virtual ~Object_00759b90();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    HINTERNET m_hConnection;
    // src: GUESS (confidence: low)
    HINTERNET m_hRequest;
};

Object_00759b90::~Object_00759b90()
{
    WinHttpCloseHandle(m_hRequest);
    WinHttpCloseHandle(m_hConnection);
    m_hConnection = m_hRequest = 0;
}
