// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_00578f00(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00578f00(void* pBlock);
// src: GUESS (confidence: low) [0x0095c884]
extern const char g_szFile_00578f00[];
// src: GUESS (confidence: low)
class Model_00578f00 {
public:
    // src: GUESS (confidence: low) [0x00572d80]
    Model_00578f00();
    // src: GUESS (confidence: low) [0x005754e0]
    ~Model_00578f00();
    // src: GUESS (confidence: low) [0x00578ac0]
    bool Load(int iLeader, int iFlags);
    static void* operator new(unsigned int uiSize) { return FireMalloc_00578f00(uiSize, 1, g_szFile_00578f00, 191, 46, 0); }
    static void operator delete(void* pBlock) { FStringFree_00578f00(pBlock); }
private:
    int m_ai0[48];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00578f00]
Model_00578f00* CreateModel_00578f00(int iLeader, int iFlags)
{
    Model_00578f00* pkModel = new Model_00578f00;
    if (!pkModel->Load(iLeader, iFlags))
    {
        delete pkModel;
        return 0;
    }
    return pkModel;
}
