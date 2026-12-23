// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Copies the elements of one vector into the memory of another; every copied entry takes its own reference.
#include <new>

// src: GUESS (confidence: low)
struct Game_00669660;
// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;
// src: GUESS (confidence: low) [0x008289b0]
int __stdcall AddRef_008289b0(int id);

// An entry with a reference in the global table; a copy takes its own reference.
// src: GUESS (confidence: low)
struct Handle_004dc860
{
    // src: GUESS (confidence: low)
    Handle_004dc860() : m_iRef(0), m_i08(0) {}
    // src: GUESS (confidence: low)
    Handle_004dc860(const Handle_004dc860& kOther) : m_iRef(0), m_i08(0)
    {
        *this = kOther;
        AddRef();
    }
    // src: GUESS (confidence: low)
    void AddRef()
    {
        // c5d-review: the original calls this as a member function of a global object (it sets ecx);
        // f_008289b0.cpp has it as a plain stdcall function, which doesn't use the object.
        typedef int (__thiscall *AddRef_004dc860)(Game_00669660*, int);
        ((AddRef_004dc860)AddRef_008289b0)(g_game_03010570, m_iRef);
    }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iRef;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_ai0c[9];
};

// src: GUESS (confidence: low)
class HandleVector_004dc860
{
public:
    // src: GUESS (confidence: low) [0x004dc860]
    void CopyFrom(const HandleVector_004dc860& kOther);

    // src: GUESS (confidence: low)
    Handle_004dc860* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

void HandleVector_004dc860::CopyFrom(const HandleVector_004dc860& kOther)
{
    m_uiCurrSize = kOther.m_uiCurrSize;
    for (unsigned int i = 0; i < m_uiCurrSize; ++i)
        new (&m_pData[i]) Handle_004dc860(kOther.m_pData[i]);
}
