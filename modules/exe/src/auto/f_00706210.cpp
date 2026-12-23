// src: GUESS (confidence: low)
struct Record_00706210 {
    Record_00706210()
    {
        m_uiKind = 0;
        m_uiFlags = 0;
        m_uiIndex = 0;
        m_iFirst = 0;
        m_iSecond = 0;
        m_iThird = 0;
    }
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iThird;  // src: GUESS (confidence: low)
    union {
        struct {
            unsigned int m_uiIndex : 20;
            unsigned int m_uiKind : 4;
        };
        struct {
            char m_acUnused[3];
            unsigned char m_uiFlags;
        };
    };
};
// src: GUESS (confidence: low)
class Ring_00706210 {
public:
    // src: GUESS (confidence: low) [0x006f7220]
    void Push(const Record_00706210& kRecord);
    char m_ac00[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iContext_00706210;
// src: GUESS (confidence: low) [0x01894600]
extern Ring_00706210 g_akRings_00706210[2];
// src: GUESS (confidence: low) [0x0085b020]
void Fill_00706210(int iKind, Record_00706210* pkRecord);
// src: GUESS (confidence: low) [0x00706210]
int Trace_00706210(int iKind)
{
    Record_00706210 kRecord;
    Fill_00706210(iKind, &kRecord);
    g_akRings_00706210[g_iContext_00706210].Push(kRecord);
    return 0;
}
