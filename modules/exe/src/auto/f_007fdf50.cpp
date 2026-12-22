// c5d-cflags: +/Od
// Frees a loaded file: the data of every record that owns some, then the file itself.

// src: GUESS (confidence: low)
struct File_007fdf50
{
    int m_ai00[3];
    int m_iFirstRecord;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_007fdf50
{
    char m_ac000[0x100];
    int m_iSize;            // +0x100, src: GUESS (confidence: low)
    int m_iData;            // +0x104, src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x108, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007fddd0]
void FreeRecordData_007fddd0(char* pData);
// src: GUESS (confidence: low) [0x00809290]
void FreeFile_00809290(char* pFile);

// src: GUESS (confidence: low) [0x007fdf50]
void FreeRecords_007fdf50(char* pFile)
{
    unsigned int uiLast = 0;
    int iKind = 0;
    int iTotal = 0;
    char* pData;
    File_007fdf50* pFileHeader = (File_007fdf50*)pFile;
    Record_007fdf50* pEntry = (Record_007fdf50*)(pFile + pFileHeader->m_iFirstRecord);
    while (uiLast == 0)
    {
        pData = (char*)pEntry + pEntry->m_iData;
        iKind = pEntry->m_uiFlags & 0xff;
        uiLast = pEntry->m_uiFlags & 0x100;
        if (iKind == 0)
            FreeRecordData_007fddd0(pData);
        iTotal += pEntry->m_iSize;
        pEntry = (Record_007fdf50*)((char*)pEntry + pEntry->m_iSize);
    }
    FreeFile_00809290(pFile);
}
