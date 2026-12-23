// src: GUESS (confidence: low)
class Pool_006568b0 {
public:
    // src: GUESS (confidence: low) [0x00514390]
    void Free(int iHandle);
};
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_006568b0 g_kPool_006568b0;
// src: GUESS (confidence: low)
struct Handles_006568b0 {
    void Release()
    {
        if (m_iFirst != -1)
        {
            g_kPool_006568b0.Free(m_iFirst);
            m_iFirst = -1;
        }
        if (m_iSecond != -1)
        {
            g_kPool_006568b0.Free(m_iSecond);
            m_iSecond = -1;
        }
    }
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_006568b0 {
    int m_ai0[7];  // src: GUESS (confidence: low)
    Handles_006568b0 m_kHandles;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Table_006568b0 {
    int m_ai0[8];  // src: GUESS (confidence: low)
    unsigned short m_ausItems[64][72];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006568b0 {
public:
    // src: GUESS (confidence: low) [0x006568b0]
    void Release(int iRow, int iColumn);
private:
    int m_ai0[445];  // src: GUESS (confidence: low)
    Item_006568b0* m_pkItems;  // src: GUESS (confidence: low)
    char m_ac6F8[0x200ac];  // src: GUESS (confidence: low)
    Table_006568b0* m_pkTable;  // src: GUESS (confidence: low)
};

void Object_006568b0::Release(int iRow, int iColumn)
{
    m_pkItems[m_pkTable->m_ausItems[iRow][iColumn]].m_kHandles.Release();
}
