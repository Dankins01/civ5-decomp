// c5d-cflags: -/EHsc -/GL
// Sets the time that a model's trees are at, and which effect each of them gets for a key.
struct Step_004db3a0
{
    int m_iNode;  // src: GUESS (confidence: low)
    float m_fBlend;  // src: GUESS (confidence: low)
    int m_i08;
};
class Player_004db3a0
{
public:
    // src: GUESS (confidence: low) [0x004db3a0]
    bool Follow(float fTime, const Step_004db3a0* pkSteps, unsigned int uiSteps);
};
class Table_00855300
{
public:
    // src: GUESS (confidence: low) [0x00855300]
    int Find(unsigned int uiEntry, int iKey, int iTag) const;
};
struct Item52_008e7ad0
{
    const Table_00855300* m_pkTable;  // src: GUESS (confidence: low)
    int m_ai04[4];
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetEntry() const { return m_usEntry; }
    unsigned short m_usEntry;  // src: GUESS (confidence: low)
    int m_ai18[3];
    int m_iEffect;  // src: GUESS (confidence: low)
};
class Host_008e7ad0
{
public:
    // src: GUESS (confidence: low) [0x0084d8d0]
    Item52_008e7ad0* GetItem(unsigned int uiItem);
    char m_ac00[0x34];
    unsigned short m_usItems;  // src: GUESS (confidence: low)
};
struct Model_004e7b70
{
    int m_i00;
    Host_008e7ad0* m_pkTrees;  // src: GUESS (confidence: low)
};
class Effects_004e7b70
{
public:
    // src: GUESS (confidence: low) [0x004e7b70]
    void SetTime(unsigned char ucNode, float fTime, float fBlend);
private:
    int m_ai00[4];
    float m_fTime;  // src: GUESS (confidence: low)
    int m_ai14[9];
    Model_004e7b70* m_pkModel;  // src: GUESS (confidence: low)
};

void Effects_004e7b70::SetTime(unsigned char ucNode, float fTime, float fBlend)
{
    m_fTime = fTime;
    const int iNode = ucNode >> 7;
    const int iItems = m_pkModel->m_pkTrees->m_usItems;
    int iEntry = -1;
    const Table_00855300* pkTable = 0;
    int iEffect = 0;
    for (unsigned int ui = 0; ui < (unsigned int)iItems; ++ui)
    {
        Item52_008e7ad0* pkItem = m_pkModel->m_pkTrees->GetItem(ui);
        Step_004db3a0 kStep;
        kStep.m_iNode = iNode;
        kStep.m_fBlend = fBlend;
        kStep.m_i08 = 0;
        ((Player_004db3a0*)pkItem)->Follow(fTime, &kStep, 1);
        const Table_00855300* pkNew = pkItem->m_pkTable;
        if (pkNew != pkTable || iEntry != pkItem->m_usEntry)
        {
            iEffect = pkNew->Find(pkItem->GetEntry(), iNode, 'sttf');
            iEntry = pkItem->GetEntry();
            pkTable = pkNew;
        }
        pkItem->m_iEffect = iEffect;
    }
}
