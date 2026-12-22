// src: GUESS (confidence: low)
struct Record_00645cd0 {
    // src: GUESS (confidence: low) [0x00645780]
    void Assign(const Record_00645cd0& kOther);
    int m_ai0[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00645cd0]
Record_00645cd0* CopyRecords_00645cd0(const Record_00645cd0* pkFirst, const Record_00645cd0* pkLast, Record_00645cd0* pkDest)
{
    Record_00645cd0* pkOut = pkDest;
    for (; pkFirst != pkLast; ++pkFirst, ++pkOut)
        pkOut->Assign(*pkFirst);
    return pkOut;
}
