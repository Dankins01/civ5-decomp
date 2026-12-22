// A handle; -1 stands for none.
// src: GUESS (confidence: low)
struct Handle_00841a20 {
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00841a20 {
public:
    // src: GUESS (confidence: low) [0x00872d50]
    bool Update(Handle_00841a20 kHandle, int iFirst, int iSecond);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00841a20* g_pkEngine_00841a20;

// src: GUESS (confidence: low) [0x00841a20]
bool __stdcall Update_00841a20(int iHandle, int iFirst, int iSecond)
{
    if (iHandle == -1)
        return false;
    Handle_00841a20 kHandle;
    kHandle.m_iValue = iHandle;
    return g_pkEngine_00841a20->Update(kHandle, iFirst, iSecond);
}
