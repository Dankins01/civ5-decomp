// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Copy constructor of a record with a reference-counted entry.
// src: GUESS (confidence: low)
struct Game_00669660;
// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;
// src: GUESS (confidence: low) [0x008289b0]
int __stdcall AddRef_008289b0(int id);

// An entry with a reference in the global table; a copy takes its own reference.
// src: GUESS (confidence: low)
struct Handle_005a1220
{
    // src: GUESS (confidence: low)
    Handle_005a1220() : m_iRef(0), m_i08(0) {}
    // src: GUESS (confidence: low)
    Handle_005a1220(const Handle_005a1220& kOther) : m_iRef(0), m_i08(0)
    {
        *this = kOther;
        AddRef();
    }
    // src: GUESS (confidence: low)
    void AddRef()
    {
        // c5d-review: the original calls this as a member function of a global object (it sets ecx);
        // f_008289b0.cpp has it as a plain stdcall function, which doesn't use the object.
        typedef int (__thiscall *AddRef_005a1220)(Game_00669660*, int);
        ((AddRef_005a1220)AddRef_008289b0)(g_game_03010570, m_iRef);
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
struct Part_005a1220
{
    // src: GUESS (confidence: low)
    Part_005a1220(const Part_005a1220& kOther) : m_kHandle(kOther.m_kHandle), m_i30(kOther.m_i30) {}
    // src: GUESS (confidence: low)
    Handle_005a1220 m_kHandle;
    // src: GUESS (confidence: low)
    int m_i30;
};

// src: GUESS (confidence: low)
struct Record_005a1220
{
    // src: GUESS (confidence: low) [0x005a1220]
    Record_005a1220(const Record_005a1220& kOther);
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    Part_005a1220 m_k08;
};

Record_005a1220::Record_005a1220(const Record_005a1220& kOther) : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_k08(kOther.m_k08)
{
}
