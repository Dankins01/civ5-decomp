// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Sets one kind of value on one item of a table, or on all of them for -1.
// src: GUESS (confidence: low)
struct ItemTableHolder_00501ec0
{
    // src: GUESS (confidence: low) [0x00501f10]
    void SetValue_00501f10(unsigned int uiItem, int iKind, float fValue);

    // src: GUESS (confidence: low)
    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};

// src: GUESS (confidence: low)
class Owner_00502a50
{
public:
    // src: GUESS (confidence: low) [0x00502a50]
    void SetValues(ItemTableHolder_00501ec0* pTable, int iItem, int iWhich, float fValue);
};

void Owner_00502a50::SetValues(ItemTableHolder_00501ec0* pTable, int iItem, int iWhich, float fValue)
{
    unsigned int uiFirst = iItem;
    unsigned int uiEnd = iItem + 1;
    if (iItem == -1)
    {
        uiEnd = pTable->m_uiCount;
        uiFirst = 0;
    }
    int iKind;
    switch (iWhich)
    {
    case 0:
        iKind = 4;
        break;
    case 1:
        iKind = 7;
        break;
    case 2:
        iKind = 8;
        break;
    default:
        return;
    }
    for (unsigned int i = uiFirst; i < uiEnd; ++i)
        pTable->SetValue_00501f10(i, iKind, fValue);
}
