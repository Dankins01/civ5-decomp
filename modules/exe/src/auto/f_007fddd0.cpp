// c5d-cflags: +/Od
// After a record has been read into memory, turns the offsets in it into addresses, and then does the same for the two
// parts that have records of their own.
// src: GUESS (confidence: low)
struct Record_007fddd0
{
    char m_ac000[0x114];
    int m_iD;
    int m_iDData;
    int m_iA;
    int m_iAData;
    int m_iC;
    int m_iCStart;
    int m_iCData;
    int m_iE;
    int m_iEData;
    int m_iB;
    int m_iBData;
    char m_ac140[0x170 - 0x140];
    int m_iI;
    int m_iH;
    int m_iHData;
    int m_iIData;
    int m_iF;
    int m_iFData;
    char m_ac188[0x194 - 0x188];
    int m_iG;
    int m_iGData;
};
// src: GUESS (confidence: low) [0x0080e3f0]
void RelocateParts_007fddd0(int iParts);
// src: GUESS (confidence: low) [0x008057d0]
void RelocateLast_007fddd0(Record_007fddd0* pkRecord);
// src: GUESS (confidence: low) [0x007fddd0]
void Relocate_007fddd0(int iBase)
{
    Record_007fddd0* pkRecord = (Record_007fddd0*)iBase;
    if (pkRecord->m_iA != 0) pkRecord->m_iAData += iBase;
    if (pkRecord->m_iB != 0) pkRecord->m_iBData += iBase;
    if (pkRecord->m_iC != 0) pkRecord->m_iCData += iBase;
    if (pkRecord->m_iD != 0) pkRecord->m_iDData += iBase;
    if (pkRecord->m_iE != 0) pkRecord->m_iEData += iBase;
    if (pkRecord->m_iF != 0) pkRecord->m_iFData += iBase;
    if (pkRecord->m_iG != 0) pkRecord->m_iGData += iBase;
    if (pkRecord->m_iH != 0) pkRecord->m_iHData += iBase;
    if (pkRecord->m_iI != 0) pkRecord->m_iIData += iBase;
    pkRecord->m_iCStart = pkRecord->m_iCData;
    if (pkRecord->m_iB != 0) RelocateParts_007fddd0(pkRecord->m_iBData);
    if (pkRecord->m_iI != 0) RelocateLast_007fddd0(pkRecord);
}
