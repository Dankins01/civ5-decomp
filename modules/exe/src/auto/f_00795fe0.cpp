// c5d-cflags: -/EHsc
#include "FStringA.h"
#include <vector>

// src: GUESS (confidence: low)
class HeaderString_00795fe0 : public FStringA
{
public:
    HeaderString_00795fe0() { m_pszData = (char*)GetInitData() + 0x0c; }

    // c5d-review: undefined alias for FStringA_GetStringInitData, as FStringW.h does,
    // so each call stays a call.
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: low)
class SaveInfo_00795fe0
{
public:
    SaveInfo_00795fe0();

    // src: GUESS (confidence: low)
    int m_iVersion;
    // src: GUESS (confidence: low)
    int m_iUnk04;
    // src: GUESS (confidence: low)
    bool m_bUnk08;
    // src: GUESS (confidence: low)
    HeaderString_00795fe0 m_strUnk0c;
    // src: GUESS (confidence: low)
    HeaderString_00795fe0 m_strUnk10;
    // src: GUESS (confidence: low)
    HeaderString_00795fe0 m_strUnk14;
    // src: GUESS (confidence: low)
    HeaderString_00795fe0 m_strUnk18;
    // src: GUESS (confidence: low)
    HeaderString_00795fe0 m_strUnk1c;
    // src: GUESS (confidence: low)
    HeaderString_00795fe0 m_strUnk20;
    // src: GUESS (confidence: low)
    HeaderString_00795fe0 m_strUnk24;
    // src: GUESS (confidence: low)
    HeaderString_00795fe0 m_strUnk28;
    // src: GUESS (confidence: low)
    HeaderString_00795fe0 m_strUnk2c;
    // src: GUESS (confidence: low)
    HeaderString_00795fe0 m_strUnk30;
    // src: GUESS (confidence: low)
    HeaderString_00795fe0 m_strUnk34;
    // src: GUESS (confidence: low)
    HeaderString_00795fe0 m_strUnk38;
    // src: GUESS (confidence: low)
    std::vector<unsigned int> m_aUnk3c;
    // src: GUESS (confidence: low)
    std::vector<unsigned int> m_aUnk4c;
};

// src: GUESS (confidence: low) [0x00795fe0]
SaveInfo_00795fe0::SaveInfo_00795fe0() : m_iVersion(1), m_iUnk04(0), m_bUnk08(true)
{
}
