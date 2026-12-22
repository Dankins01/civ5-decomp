// c5d-cflags: -/GL
// Resets a sound and starts it when its item is ready, or when nothing else is holding it back.

// src: GUESS (confidence: low)
struct Child_00874620
{
    // src: GUESS (confidence: low) [0x00884340]
    void Reset();
    // src: GUESS (confidence: low) [0x00884470]
    void Start(int iMode);
    char m_pad00[0x8c];
    int m_iPending;  // +0x8c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_0086ce40
{
    char m_pad00[0x90];
    int m_iState;  // +0x90, src: GUESS (confidence: low)
    char m_pad94[0x19];
    bool m_bHeld;  // +0xad, src: GUESS (confidence: low)
    char m_padae[2];
};
// src: GUESS (confidence: low)
class Groups_0086ce40
{
public:
    // src: GUESS (confidence: low) [0x0086ce40]
    Item_0086ce40* FindItem(unsigned int uiId);
    // src: GUESS (confidence: low) [0x0086db10]
    bool Queue_0086db10(unsigned int uiId);
    // src: GUESS (confidence: low)
    __forceinline bool IsReady_0086e590(unsigned int uiId)
    {
        Item_0086ce40* pItem = FindItem(uiId);
        if (pItem)
            return pItem->m_iState == 2;
        return false;
    }
    // src: GUESS (confidence: low) [0x0086e590]
    bool Restart_0086e590(unsigned int uiId, Child_00874620* pChild, bool bWait);
};

bool Groups_0086ce40::Restart_0086e590(unsigned int uiId, Child_00874620* pChild, bool bWait)
{
    if (!pChild)
        return false;
    if (uiId == -2 || !IsReady_0086e590(uiId))
    {
        pChild->Reset();
        if (uiId != -2)
        {
            Item_0086ce40* pItem = FindItem(uiId);
            if (pItem && pItem->m_iState == 1 && !pItem->m_bHeld)
                return true;
        }
        if (bWait)
            return true;
        if (uiId != -2 && (pChild->m_iPending > 0 || Queue_0086db10(uiId)))
            return true;
    }
    pChild->Start(1);
    return true;
}
