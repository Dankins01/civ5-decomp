struct Id_007aec20;
// src: GUESS (confidence: low) [0x006218c0]
int FindEntry_007aec20(const Id_007aec20& kId, bool bExact);
// src: GUESS (confidence: low)
class Item_007aec20 {
public:
    // src: GUESS (confidence: low) [0x006216e0]
    int Load(int iFirst, int iSecond);
    bool IsPending() const { return m_bPending; }
    int m_ai0[17];  // src: GUESS (confidence: low)
    unsigned int m_uiFirst : 2;
    unsigned int m_bPending : 1;
};
// src: GUESS (confidence: low) [0x00621860]
Item_007aec20* GetItem_007aec20(unsigned int uiItem);

// src: GUESS (confidence: low) [0x007aec20]
bool __stdcall LoadItem_007aec20(const Id_007aec20& kId)
{
    Item_007aec20* pkItem = GetItem_007aec20(FindEntry_007aec20(kId, true));
    if (pkItem && pkItem->IsPending())
    {
        if (!pkItem->Load(1, 1))
            return false;
    }
    return true;
}
