// Writes a string array into a packet: the count, then each string.

// src: GUESS (confidence: medium) [0x0065c1e0]
struct PacketWriter_0065c1e0 {
    char* m_pCur;
    unsigned int m_cap;
    unsigned int m_rem;

    // src: GUESS (confidence: medium) [0x0065c1e0]
    bool WriteString(const char* s);

    bool WriteUInt(unsigned int ui) {
        if (m_rem < 4) {
            return false;
        }
        *(unsigned int*)m_pCur = ui;
        m_rem -= 4;
        m_pCur += 4;
        return true;
    }
};

// src: GUESS (confidence: low)
struct StringArray_007a0010 {
    const char** m_ppData;   // +0x0
    unsigned int m_uiSize;   // +0x4
};

// src: GUESS (confidence: low) [0x007a0010]
bool WriteStringArray_007a0010(const StringArray_007a0010& kArray, PacketWriter_0065c1e0* pWriter)
{
    unsigned int uiSize = kArray.m_uiSize;
    if (pWriter->WriteUInt(uiSize)) {
        bool bOk = true;
        for (unsigned int i = 0; i < uiSize; ++i) {
            const char* s = kArray.m_ppData[i];
            bool b = pWriter->WriteString(s);
            bOk &= b;
        }
        return bOk;
    }
    return false;
}
