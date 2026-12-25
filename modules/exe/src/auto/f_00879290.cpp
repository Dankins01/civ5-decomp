// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Loads the sound scripts of a list of files: collects what is in them, then writes it to the output.

#include <string>

void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class Records_008791f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Records_008791f0() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Records_008791f0()
    {
        if (m_pFirst)
            FireFreeAligned(m_pFirst);
    }
    // src: GUESS (confidence: low) [0x00876c10]
    void reserve(unsigned int uiCount);
    int m_i00;      // src: GUESS (confidence: low)
    int* m_pFirst;  // src: GUESS (confidence: low)
    int* m_pLast;   // src: GUESS (confidence: low)
    int* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Input_008791f0;
// src: GUESS (confidence: low)
struct Output_008791f0;
// src: GUESS (confidence: low) [0x008787b0]
bool Collect_008787b0(Input_008791f0* pInput, int iCount, Records_008791f0* pRecords, int iFlags, int iUnused);
// src: GUESS (confidence: low) [0x008774c0]
bool Write_008774c0(Input_008791f0* pInput, const Records_008791f0* pRecords, Output_008791f0* pOutput);

class AudioManager_00783720;
// src: GUESS (confidence: low)
class StringList_00783720
{
public:
    // src: GUESS (confidence: low)
    unsigned int size() const { return m_pLast - m_pFirst; }

    int m_i00;              // src: GUESS (confidence: low)
    std::string* m_pFirst;  // src: GUESS (confidence: low)
    std::string* m_pLast;   // src: GUESS (confidence: low)
    std::string* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00879290]
bool LoadScripts_00879290(AudioManager_00783720* pkManager, StringList_00783720* pkFiles, int iScript)
{
    if (pkFiles->size() == 0)
        return false;
    Records_008791f0 kRecords;
    kRecords.reserve(0x4000);
    for (std::string* p = pkFiles->m_pFirst; p != pkFiles->m_pLast; ++p)
    {
        if (!Collect_008787b0((Input_008791f0*)pkManager, (int)p->c_str(), &kRecords, 0, 0))
            return false;
    }
    return Write_008774c0((Input_008791f0*)pkManager, &kRecords, (Output_008791f0*)iScript);
}
