// src: GUESS (confidence: low)
struct Record_005246f0 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_ai10[2];  // src: GUESS (confidence: low)
    short m_s18;  // src: GUESS (confidence: low)
    int m_ai1C[12];  // src: GUESS (confidence: low)
    short m_s4C;  // src: GUESS (confidence: low)
    int m_ai50[11];  // src: GUESS (confidence: low)
    bool m_b7C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_005246f0 {
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(Record_005246f0** ppkRecord, unsigned int* puiHandle, short sType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_005246f0* g_pkTextures_005246f0;
// src: GUESS (confidence: low)
class Panel_005246f0 {
public:
    // src: GUESS (confidence: low) [0x005246f0]
    void Init();
private:
    // src: GUESS (confidence: low) [0x00524600]
    void InitParts();
    int m_ai0[18];  // src: GUESS (confidence: low)
    unsigned int m_uiHandle;  // src: GUESS (confidence: low)
};

void Panel_005246f0::Init()
{
    Record_005246f0* pkRecord;
    g_pkTextures_005246f0->AcquireRecord(&pkRecord, &m_uiHandle, 93);
    pkRecord->m_iC = 2;
    pkRecord->m_i4 = 1;
    pkRecord->m_i8 = 1;
    pkRecord->m_b7C = true;
    pkRecord->m_s18 = 0;
    pkRecord->m_s4C = 0;
    InitParts();
}
