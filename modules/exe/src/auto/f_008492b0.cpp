// src: GUESS (confidence: low) [0x009200d0]
void* ReadAll_008492b0(int iFirst, int iSecond);
// src: GUESS (confidence: low) [0x00849220]
void Prepare_008492b0(void* pData);

// src: GUESS (confidence: low) [0x008492b0]
void* Load_008492b0(int iFirst, int iSecond, bool bPrepare)
{
    if (iFirst && iSecond)
    {
        void* pData = ReadAll_008492b0(iFirst, iSecond);
        if (bPrepare)
            Prepare_008492b0(pData);
        return pData;
    }
    return 0;
}
