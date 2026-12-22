// c5d-cflags: -/O2 -/Ob1 +/Od
// Part of a library that was built without optimisation.
// src: GUESS (confidence: low)
struct Info_007fb790 {
    int m_ai0[26];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Reader_007fb790 {
    int m_ai0[64];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai104[24];  // src: GUESS (confidence: low)
    Info_007fb790* m_pkInfo;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007fc020]
void Prepare_007fb790(Reader_007fb790* pkReader, int iFlags);

// src: GUESS (confidence: low) [0x007fb790]
void SetFlags_007fb790(Reader_007fb790* pkReader)
{
    pkReader->m_uiFlags |= 0x18;
    if (pkReader->m_pkInfo->m_uiFlags & 0x30100000)
        Prepare_007fb790(pkReader, 0);
}
