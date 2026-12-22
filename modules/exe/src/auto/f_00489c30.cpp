#include <windows.h>

// src: GUESS (confidence: low)
struct Entry_00489c30 {
    int m_ai0[9];  // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_00489c30 {
public:
    // src: GUESS (confidence: low) [0x00489c30]
    bool Has(int iKey);
private:
    // Returns the entry locked, or null.
    // src: GUESS (confidence: low) [0x00489ff0]
    Entry_00489c30* Lock(int iKey, int iFirst, int iSecond);
    unsigned char m_pad[0x104];  // src: GUESS (confidence: low)
    bool m_bClosed;  // src: GUESS (confidence: low)
};

bool Table_00489c30::Has(int iKey)
{
    if (m_bClosed)
        return false;
    Entry_00489c30* pkEntry = Lock(iKey, 1, 1);
    if (pkEntry)
        LeaveCriticalSection(&pkEntry->m_kLock);
    return pkEntry != 0;
}
