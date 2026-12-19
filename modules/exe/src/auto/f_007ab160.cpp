// Writes a fixed table of 21 strings into a packet: the count, then each string.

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

// src: GUESS (confidence: low) [0x007ab160]
bool WriteStringTable21_007ab160(const char* const* ppStrings, PacketWriter_0065c1e0& kWriter)
{
    if (!kWriter.WriteUInt(21)) {
        return false;
    }
    bool bOk = true;
    for (unsigned int i = 0; i < 21; ++i) {
        const char* s = ppStrings[i];
        bool b = kWriter.WriteString(s);
        bOk &= b;
    }
    return bOk;
}
