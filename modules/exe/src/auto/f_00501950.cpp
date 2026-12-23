// src: GUESS (confidence: low)
struct Item_00501950 {
    // src: GUESS (confidence: low) [0x005004d0]
    void Run(void* pHost, void* pContext);
    int m_ai0[76];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Items_00501950 {
    Item_00501950* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_00501950 {
public:
    // src: GUESS (confidence: low) [0x00501950]
    void Run(int iHandle);
private:
    // src: GUESS (confidence: low) [0x004fcd40]
    bool Split(int iHandle, unsigned int* puiFirst, unsigned int* puiSecond);
    Item_00501950* Get(int iHandle)
    {
        unsigned int uiFirst;
        unsigned int uiSecond;
        if (Split(iHandle, &uiFirst, &uiSecond) && uiFirst < m_uiGroups)
        {
            Items_00501950* pkGroup = m_ppkGroups[uiFirst];
            if (pkGroup && uiSecond < pkGroup->m_uiItems)
                return &pkGroup->m_pkItems[uiSecond];
        }
        return 0;
    }
    Items_00501950** m_ppkGroups;  // src: GUESS (confidence: low)
    unsigned int m_uiGroups;  // src: GUESS (confidence: low)
    int m_ai8[22];  // src: GUESS (confidence: low)
    int m_i60;  // src: GUESS (confidence: low)
};

void Host_00501950::Run(int iHandle)
{
    Item_00501950* pkItem = Get(iHandle);
    if (pkItem)
        pkItem->Run(this, &m_i60);
}
