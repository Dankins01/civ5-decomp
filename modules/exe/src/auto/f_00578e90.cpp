// c5d-cflags: -/EHsc
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low)
class Model_00578e90 {
public:
    // src: GUESS (confidence: low) [0x00572d80]
    Model_00578e90();
    // src: GUESS (confidence: low) [0x005754e0]
    ~Model_00578e90();
    // src: GUESS (confidence: low) [0x005784f0]
    bool Load(int iA, int iB, int iC, int iD);
    int m_ai00[48];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00578e90]
Model_00578e90* CreateModel_00578e90(int iA, int iB, int iC, int iD)
{
    Model_00578e90* pkModel = new (1, ".\\App\\Graphics\\CvLeaderHeadModel.cpp", 0xaf, 0x2e, 0) Model_00578e90;
    if (!pkModel->Load(iA, iB, iC, iD))
    {
        delete pkModel;
        return 0;
    }
    return pkModel;
}
