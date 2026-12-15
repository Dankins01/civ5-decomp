// c5d-cflags: -/O2 -/Ob1 +/Od
// Sets one of thirteen parameters by index; parameter 4 also sets flag 0x80.

// UnkFlagsObj_007fcd50 (f_007fcd50.cpp), with the parameter fields this function writes.
// src: GUESS (confidence: low)
struct UnkFlagsObj_007fcd50
{
    char m_pad[0x100];
    unsigned int m_flags;
    char m_pad104[0x270 - 0x104];
    // src: GUESS (confidence: low)
    int m_iParam0;                      // +0x270
    // src: GUESS (confidence: low)
    int m_iParam1;                      // +0x274
    // src: GUESS (confidence: low)
    int m_iParam2;                      // +0x278
    // src: GUESS (confidence: low)
    int m_iParam9;                      // +0x27c
    // src: GUESS (confidence: low)
    int m_iParam3;                      // +0x280
    // src: GUESS (confidence: low)
    int m_iParam4;                      // +0x284
    // src: GUESS (confidence: low)
    int m_iParam5;                      // +0x288
    // src: GUESS (confidence: low)
    int m_iParam10;                     // +0x28c
    char m_pad290[0x29c - 0x290];
    // src: GUESS (confidence: low)
    int m_iParam11;                     // +0x29c
    char m_pad2a0[0x2ac - 0x2a0];
    // src: GUESS (confidence: low)
    int m_iParam8;                      // +0x2ac
    char m_pad2b0[0x4];
    // src: GUESS (confidence: low)
    int m_iParam6;                      // +0x2b4
    // src: GUESS (confidence: low)
    int m_iParam7;                      // +0x2b8
    char m_pad2bc[0x328 - 0x2bc];
    // src: GUESS (confidence: low)
    int m_iParam12;                     // +0x328
};

// src: GUESS (confidence: medium) [0x007fcd50]
void SetFlags_007fcd50(UnkFlagsObj_007fcd50* obj, unsigned int mask, int enable);

// src: GUESS (confidence: low) [0x007fb850]
void SetParam_007fb850(UnkFlagsObj_007fcd50* obj, int iParam, int iValue)
{
    switch (iParam)
    {
    case 0:
        obj->m_iParam0 = iValue;
        break;
    case 1:
        obj->m_iParam1 = iValue;
        break;
    case 2:
        obj->m_iParam2 = iValue;
        break;
    case 3:
        obj->m_iParam3 = iValue;
        break;
    case 4:
        obj->m_iParam4 = iValue;
        SetFlags_007fcd50(obj, 0x80, 1);
        break;
    case 5:
        obj->m_iParam5 = iValue;
        break;
    case 7:
        obj->m_iParam7 = iValue;
        break;
    case 6:
        obj->m_iParam6 = iValue;
        break;
    case 8:
        obj->m_iParam8 = iValue;
        break;
    case 9:
        obj->m_iParam9 = iValue;
        break;
    case 10:
        obj->m_iParam10 = iValue;
        break;
    case 11:
        obj->m_iParam11 = iValue;
        break;
    case 12:
        obj->m_iParam12 = iValue;
        break;
    }
}
