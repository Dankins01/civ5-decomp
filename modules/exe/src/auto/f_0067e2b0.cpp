// c5d-cflags: -/EHsc -/GL +/GS-
// Finds the picture control with a file name among a control and its children, after skipping a number of them.
#include "FStringW.h"

// src: LIB
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t* szFirst, const wchar_t* szSecond);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0067e2b0(void* pBlock);
// src: GUESS (confidence: low)
struct InitData_0067e2b0;
// src: GUESS (confidence: low) [0x004605d0]
InitData_0067e2b0* GetInitData_0067e2b0();
// src: GUESS (confidence: low)
class String_0067e2b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0067e2b0() { m_pszData = (wchar_t*)((char*)GetInitData_0067e2b0() + 0x0c); }
    // src: GUESS (confidence: low) [0x004442d0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        FStringW::Header* pBlock = (FStringW::Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != (FStringW::Header*)GetInitData_0067e2b0() && pBlock->m_sNoFree == 0)
            FStringFree_0067e2b0(pBlock);
        m_pszData = (wchar_t*)((char*)GetInitData_0067e2b0() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x00460f80]
    int ReverseFind(wchar_t ch, int iEnd);
    // src: GUESS (confidence: low) [0x004606f0]
    void CopyPart(String_0067e2b0& strTo, int iStart, int iCount) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const FStringW::Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void GetRight(int iCount, String_0067e2b0& strTo) const { CopyPart(strTo, GetLength() - iCount,
            iCount); }
    // src: GUESS (confidence: low)
    __forceinline void GetFrom(const int& iStart, String_0067e2b0& strTo) const
    {
        const int iFirst = iStart > 0 ? iStart : 0;
        GetRight(GetLength() - iFirst, strTo);
    }
    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Control_0067e2b0;
// src: GUESS (confidence: low)
struct ControlList_0067e2b0
{
    int m_i00;  // src: GUESS (confidence: low)
    Control_0067e2b0** m_ppControls;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Control_0067e2b0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void Unused004();
    // src: GUESS (confidence: low)
    virtual void Unused008();
    // src: GUESS (confidence: low)
    virtual void Unused00c();
    // src: GUESS (confidence: low)
    virtual void Unused010();
    // src: GUESS (confidence: low)
    virtual void Unused014();
    // src: GUESS (confidence: low)
    virtual void Unused018();
    // src: GUESS (confidence: low)
    virtual void Unused01c();
    // src: GUESS (confidence: low)
    virtual void Unused020();
    // src: GUESS (confidence: low)
    virtual void Unused024();
    // src: GUESS (confidence: low)
    virtual void Unused028();
    // src: GUESS (confidence: low)
    virtual void Unused02c();
    // src: GUESS (confidence: low)
    virtual void Unused030();
    // src: GUESS (confidence: low)
    virtual void Unused034();
    // src: GUESS (confidence: low)
    virtual void Unused038();
    // src: GUESS (confidence: low)
    virtual void Unused03c();
    // src: GUESS (confidence: low)
    virtual void Unused040();
    // src: GUESS (confidence: low)
    virtual void Unused044();
    // src: GUESS (confidence: low)
    virtual int GetType();
    // src: GUESS (confidence: low) [0x0067d120]
    unsigned int GetNumChildren();
    // src: GUESS (confidence: low)
    __forceinline Control_0067e2b0* GetChild(unsigned int i) const
    {
        return m_pChildren != 0 && i < m_pChildren->m_uiCount ? m_pChildren->m_ppControls[i] : 0;
    }
    char m_ac04[0x74];  // src: GUESS (confidence: low)
    ControlList_0067e2b0* m_pChildren;  // src: GUESS (confidence: low)
    char m_ac7c[0x38];  // src: GUESS (confidence: low)
    String_0067e2b0 m_strPath;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0067e2b0]
Control_0067e2b0* FindControl_0067e2b0(FStringW& strName, Control_0067e2b0* pControl, const int& iSkip)
{
    if (pControl->GetType() == 8)
    {
        String_0067e2b0 strFile;
        FStringFixedBufferW<256> kRoom((FStringW&)strFile);
        const int iSlash = pControl->m_strPath.ReverseFind(L'/', -1);
        const int iBackslash = pControl->m_strPath.ReverseFind(L'\\', -1);
        pControl->m_strPath.GetFrom((iSlash > iBackslash ? iSlash : iBackslash) + 1, strFile);
        if (_wcsicmp(strName.m_pszData, strFile.m_pszData) == 0 && !(((unsigned int&)iSkip)-- > 0))
        {
            strFile.Release();
            return pControl;
        }
        strFile.Free();
    }
    for (unsigned int i = 0; i < pControl->GetNumChildren(); ++i)
    {
        Control_0067e2b0* pChild = pControl->GetChild(i);
        if (pChild != 0)
        {
            Control_0067e2b0* pFound = FindControl_0067e2b0(strName, pChild, iSkip);
            if (pFound != 0)
                return pFound;
        }
    }
    return 0;
}
