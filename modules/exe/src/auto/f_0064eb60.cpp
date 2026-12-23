// Sets a value for the current player and the slot that holds the given object.

// src: GUESS (confidence: low)
struct Slots_0064eb60
{
    unsigned int m_uiCount;    // +0x000, src: GUESS (confidence: medium)
    char m_pad004[0x604];
    void* m_apObjects[1];      // +0x608, src: GUESS (confidence: medium)

    // src: GUESS (confidence: low)
    signed char Find(const void* pObject) const
    {
        for (unsigned int i = 0; i < m_uiCount; ++i)
        {
            if (m_apObjects[i] == pObject)
                return (signed char)i;
        }
        return -1;
    }
};

// src: GUESS (confidence: low)
struct Key_0064eb60
{
    int m_iFrame;         // src: GUESS (confidence: low)
    signed char m_iSlot;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class Table_0064eb60
{
public:
    // src: GUESS (confidence: low) [0x0064e8f0]
    void Set(int iValue, const Key_0064eb60& kKey);
    // src: GUESS (confidence: low)
    signed char Find(const void* pObject) const { return m_pSlots != 0 ? m_pSlots->Find(pObject) : -1; }

    int m_00, m_04;
    Slots_0064eb60* m_pSlots;  // +0x08, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00bc32a8]
extern Table_0064eb60 g_kTable_00bc32a8;
// src: GUESS (confidence: low) [0x00c16574]
extern int g_iFrame_00c16574;

// src: GUESS (confidence: low) [0x0064eb60]
void __stdcall SetForObject_0064eb60(int iValue, void* pObject)
{
    Key_0064eb60 kKey;
    signed char iSlot = g_kTable_00bc32a8.Find(pObject);
    kKey.m_iSlot = iSlot;
    kKey.m_iFrame = g_iFrame_00c16574;
    g_kTable_00bc32a8.Set(iValue, kKey);
}
