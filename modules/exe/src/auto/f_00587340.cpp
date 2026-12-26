// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-review: GetInitData_00587340 and XmlAttributeRef_0047a6d0 are declared noalias: the original's code shows the
// compiler knew that the call writes to nothing else.
// Finds the model that a layout's object names, or loads it, and adds it to the list of the layout's models.
#include <string.h>

// The texts have a second copy in f_00587600.cpp.
// src: EXE [0x0095dfa4]
extern const char g_szModel_0095dfa4[];
// src: EXE [0x0095dfac]
extern const char g_szMissing_0095dfac[];
// src: EXE [0x0095dfe0]
extern const char g_szProblems_0095dfe0[];

void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct StringHeader_00587340
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_s08;
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Text_0045e5d0
{
    // src: GUESS (confidence: low)
    __forceinline Text_0045e5d0() { m_pData = (char*)GetInitData_00587340() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0045e5d0()
    {
        StringHeader_00587340* pBlock = (StringHeader_00587340*)m_pData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00587340() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pData = 0;
        m_pData = (char*)GetInitData_00587340() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    __declspec(noalias) static void* GetInitData_00587340();

    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5d0]
Text_0045e5d0 Format_0045e5d0(int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Notifier_00589b30
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(int iText);
};
class Leaders_004ba590;
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004ba590 g_kLeaders_004ba590;
__forceinline void Complain_00587340(const Text_0045e5d0& strText)
{
    ((Notifier_00589b30&)g_kLeaders_004ba590).Notify((int)&strText);
}
class String_004e53a0;
// src: GUESS (confidence: low)
struct XmlAttributeRef_0047a6d0
{
    // src: GUESS (confidence: low) [0x0047a4c0]
    __declspec(noalias) XmlAttributeRef_0047a6d0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlAttributeRef_0047a6d0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool ReadString(String_004e53a0& kResult);

    void* m_pDocument;  // src: GUESS (confidence: low)
    void* m_pAttribute;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct XmlReader_0047a6d0
{
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlAttributeRef_0047a6d0* pResult, const char* szName, unsigned int uiSize) const;
};
inline void* operator new(unsigned int, void* p) { return p; }

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    struct FDefaultFastVectorAllocator;

    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline unsigned int push_back()
    {
        new (&this->m_pData[this->m_uiCurrSize]) T();
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        return this->m_uiCurrSize++;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int push_back(T element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
};
class Model_00578e90;
// src: GUESS (confidence: low) [0x00578e90]
Model_00578e90* CreateModel_00578e90(int iFile, int iOwner, int iModels, int iArg);
// src: GUESS (confidence: low)
struct Elem_00586330
{
    Model_00578e90* m_pkModel;  // src: GUESS (confidence: low)
    char m_szName[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00586330]
template <> void FFastVector<Elem_00586330, true, 0x2e, 0>::GrowSize(unsigned int);
// src: GUESS (confidence: low)
struct Elem_00589fe0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_00589fe0()
    {
        memset(this, 0, sizeof(*this));
    }

    Model_00578e90* m_pkModel;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00589fe0]
template <> void FFastVector<Elem_00589fe0, true, 0x2e, 0>::GrowSize(unsigned int);
// src: GUESS (confidence: low)
class Models_00587600
{
public:
    // src: GUESS (confidence: low) [0x00587340]
    bool Load(char* pcOwner, const XmlReader_0047a6d0* pkNode, FFastVector<Elem_00589fe0, true, 0x2e, 0>& kList,
              int iArg);
    // src: GUESS (confidence: low)
    __forceinline Model_00578e90* Find(const char* szName) const
    {
        for (unsigned int ui = 0; ui < m_kModels.m_uiCurrSize; ++ui)
        {
            if (strcmp(m_kModels.m_pData[ui].m_szName, szName) == 0)
                return m_kModels.m_pData[ui].m_pkModel;
        }
        return 0;
    }

    FFastVector<Elem_00586330, true, 0x2e, 0> m_kModels;  // src: GUESS (confidence: low)
};
bool Models_00587600::Load(char* pcOwner, const XmlReader_0047a6d0* pkNode, FFastVector<Elem_00589fe0, true, 0x2e,
                           0>& kList, int iArg)
{
    Text_0045e5d0 strFile;
    XmlAttributeRef_0047a6d0 kAttribute;
    if (!pkNode->FirstAttribute(&kAttribute, g_szModel_0095dfa4, 5))
    {
        Complain_00587340(Format_0045e5d0(1, g_szMissing_0095dfac));
        return false;
    }
    kAttribute.ReadString((String_004e53a0&)strFile);
    Model_00578e90* pkModel = Find((const char*)strFile.m_pData);
    if (pkModel == 0)
    {
        pkModel = CreateModel_00578e90((int)strFile.m_pData, (int)(pcOwner + 0x6440), (int)this, iArg);
        if (pkModel == 0)
        {
            Complain_00587340(Format_0045e5d0(1, g_szProblems_0095dfe0, strFile.m_pData));
            return false;
        }
        Elem_00586330 kEntry;
        strcpy(kEntry.m_szName, (const char*)strFile.m_pData);
        kEntry.m_pkModel = pkModel;
        m_kModels.push_back(kEntry);
    }
    kList.push_back(Elem_00589fe0());
    kList.m_pData[kList.m_uiCurrSize - 1].m_pkModel = pkModel;
    return true;
}
