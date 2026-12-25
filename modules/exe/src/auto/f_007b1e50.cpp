// c5d-cflags: -/EHsc -/GL
// Starts watching a folder for new and changed files.
#include <windows.h>

// src: GUESS (confidence: low)
class SelfReturner_006a9650
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    SelfReturner_006a9650* GetSelf();
};
// src: GUESS (confidence: low)
struct Elem_007b0230
{
    unsigned int m_uiNext;      // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    HANDLE m_hValue;            // src: GUESS (confidence: low)
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FFastAllocator
{
public:
    // src: SDK [0x007b0910]
    unsigned int Alloc(const T& kValue);
    unsigned int m_aui[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List12_00776ab0
{
public:
    // src: GUESS (confidence: low) [0x00776ab0]
    void InsertAfter(unsigned int uiNode, unsigned int uiPrevious);
};
// src: GUESS (confidence: low)
class Handles_007b1e50 : public FFastAllocator<Elem_007b0230, false, 0x11d9, 0>
{
public:
    // src: GUESS (confidence: low)
    __forceinline void push_back(HANDLE hValue)
    {
        Elem_007b0230 kNode;
        kNode.m_hValue = hValue;
        unsigned int uiNode = Alloc(kNode);
        ++m_uiCount;
        unsigned int uiLast = m_uiLast;
        m_uiLast = uiNode;
        if (m_uiFirst == 0x0fffffff)
            m_uiFirst = uiNode;
        ((List12_00776ab0*)this)->InsertAfter(uiNode, uiLast);
    }

    unsigned int m_uiCount;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiLast;   // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007b0820]
void __stdcall OnFolderChanged_007b0820(void* pContext, BOOLEAN bTimeout);

// src: GUESS (confidence: low)
class Screen_007b1cb0
{
public:
    // src: GUESS (confidence: low) [0x007b1e50]
    bool Watch(SelfReturner_006a9650& kFolder);
private:
    char m_ac000[0x3f4];
    Handles_007b1e50 m_kChanges;  // +0x3f4, src: GUESS (confidence: low)
    Handles_007b1e50 m_kWaits;    // +0x414, src: GUESS (confidence: low)
};
bool Screen_007b1cb0::Watch(SelfReturner_006a9650& kFolder)
{
    HANDLE hChange = FindFirstChangeNotificationW((const wchar_t*)kFolder.GetSelf(), TRUE,
        FILE_NOTIFY_CHANGE_FILE_NAME | FILE_NOTIFY_CHANGE_DIR_NAME | FILE_NOTIFY_CHANGE_LAST_WRITE);
    HANDLE hWait;
    if (RegisterWaitForSingleObject(&hWait, hChange, OnFolderChanged_007b0820, hChange, INFINITE, 0) == TRUE)
    {
        m_kChanges.push_back(hChange);
        m_kWaits.push_back(hWait);
        return true;
    }
    FindCloseChangeNotification(hChange);
    return false;
}
