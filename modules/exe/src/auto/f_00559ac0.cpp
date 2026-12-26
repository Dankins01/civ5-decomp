// c5d-cflags: -/EHsc -/GL
// Replaces the population buildings' models by a number of new ones that use this library's lists.
// src: SDK [0x0045e0a0]
void* operator new[](unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low)
class __declspec(align(16)) Model_00559ac0
{
public:
    // src: GUESS (confidence: low)
    ~Model_00559ac0();
    // src: GUESS (confidence: low) [0x00559950]
    void* DeleteAll(unsigned int uiFlags);
    char m_ac0000[0x2188];
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piSecond;  // src: GUESS (confidence: low)
    int* m_piThird;  // src: GUESS (confidence: low)
    char m_ac2194[0x10c];
};
// Calls a function for each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x005597d0]
void Construct_00559ac0();
// Gives the block it allocates to the caller too.
// src: GUESS (confidence: low)
__forceinline void* operator new[](unsigned int uiSize, void*& pBlock)
{
    pBlock = ::operator new[](uiSize, 1, ".\\App\\Graphics\\CityPopulationBuildingLibrary.cpp", 0x1cd, 0x37, 0);
    return pBlock;
}
// src: GUESS (confidence: low)
class Library_00559ac0
{
public:
    // src: GUESS (confidence: low) [0x00559ac0]
    void SetCount(unsigned int uiModels);
private:
    int m_ai00[4];
    Model_00559ac0* m_pkModels;  // src: GUESS (confidence: low)
    unsigned int m_uiModels;  // src: GUESS (confidence: low)
    int m_ai18[7];
    int m_aiFirst[3];  // src: GUESS (confidence: low)
    int m_aiSecond[3];  // src: GUESS (confidence: low)
    int m_aiThird[3];  // src: GUESS (confidence: low)
};

void Library_00559ac0::SetCount(unsigned int uiModels)
{
    if (m_pkModels)
    {
        m_pkModels->DeleteAll(3);
        m_pkModels = 0;
        m_uiModels = 0;
    }
    void* pBlock;
    Model_00559ac0* pkModels = new (pBlock) Model_00559ac0[uiModels];
    if (pBlock)
        ArrayForEach_0056b480((char*)pkModels, sizeof(Model_00559ac0), uiModels,
                              (void (__thiscall*)(void*))Construct_00559ac0);
    else
        pkModels = 0;
    m_pkModels = pkModels;
    m_uiModels = uiModels;
    for (unsigned int i = 0; i < m_uiModels; ++i)
    {
        Model_00559ac0& kModel = m_pkModels[i];
        kModel.m_piFirst = m_aiFirst;
        kModel.m_piSecond = m_aiSecond;
        kModel.m_piThird = m_aiThird;
    }
}
