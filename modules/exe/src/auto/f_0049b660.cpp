// src: GUESS (confidence: low)
struct Record_0049b660 {
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    char m_ac8[60];  // src: GUESS (confidence: low)
    int m_aiData[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_0049b660 {
    void (*m_pfnHandle)(int* piData, void* pContext);
    void* m_pContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Records_0049b660 {
public:
    // src: GUESS (confidence: low) [0x0049b440]
    Record_0049b660* Begin();
    // src: GUESS (confidence: low) [0x0049b490]
    Record_0049b660* End();
    int GetSize() const { return m_pcLast - m_pcFirst; }
private:
    int m_i0;  // src: GUESS (confidence: low)
    char* m_pcFirst;  // src: GUESS (confidence: low)
    char* m_pcLast;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0049b660]
void __stdcall Dispatch_0049b660(Records_0049b660* pkRecords, const Handler_0049b660* pkHandlers)
{
    if (pkRecords->GetSize() != 0)
    {
        Record_0049b660* pkRecord = pkRecords->Begin();
        Record_0049b660* pkEnd = pkRecords->End();
        for (; pkRecord != pkEnd; pkRecord = (Record_0049b660*)((char*)pkRecord + pkRecord->m_iSize))
        {
            const Handler_0049b660& kHandler = pkHandlers[pkRecord->m_iKind];
            kHandler.m_pfnHandle(pkRecord->m_aiData, kHandler.m_pContext);
        }
    }
}
