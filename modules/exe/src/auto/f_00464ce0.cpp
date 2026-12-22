// src: GUESS (confidence: low)
struct StringData_00464ce0 {
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sLocked;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060274cc]
extern StringData_00464ce0 g_kInitData_00464ce0;
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFree_00464ce0(void* pBlock);
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);
// src: GUESS (confidence: low)
struct String_00464ce0 {
    void Release()
    {
        StringData_00464ce0* pkData = (StringData_00464ce0*)m_szText - 1;
        if (pkData && pkData != &g_kInitData_00464ce0 && pkData->m_sFixed == 0)
        {
            if (!TryFree_00464ce0(pkData))
                free(pkData);
        }
    }
    wchar_t* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_00464ce0 {
    // src: GUESS (confidence: low) [0x00464ce0]
    Buffer_00464ce0(String_00464ce0& kString);
    StringData_00464ce0 m_kData;  // src: GUESS (confidence: low)
    wchar_t m_awcText[260];  // src: GUESS (confidence: low)
};

Buffer_00464ce0::Buffer_00464ce0(String_00464ce0& kString)
{
    m_kData.m_sLocked = 0;
    m_kData.m_sFixed = 1;
    m_kData.m_iMaxLength = 260;
    m_kData.m_iLength = 0;
    m_awcText[0] = 0;
    kString.Release();
    kString.m_szText = m_awcText;
}
