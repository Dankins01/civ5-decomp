// src: GUESS (confidence: low)
struct Reader_009200d0 {
    void (*m_pfnClose)(Reader_009200d0* pkReader);
};
// src: GUESS (confidence: low) [0x00900980]
Reader_009200d0* Open_009200d0(int iFirst, int iSecond);
// src: GUESS (confidence: low) [0x009219d0]
void* Read_009200d0(Reader_009200d0* pkReader);

// src: GUESS (confidence: low) [0x009200d0]
void* ReadAll_009200d0(int iFirst, int iSecond)
{
    void* pResult = 0;
    Reader_009200d0* pkReader = Open_009200d0(iFirst, iSecond);
    if (pkReader)
    {
        pResult = Read_009200d0(pkReader);
        pkReader->m_pfnClose(pkReader);
    }
    return pResult;
}
