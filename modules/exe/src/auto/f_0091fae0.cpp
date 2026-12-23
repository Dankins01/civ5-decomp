// src: GUESS (confidence: low) [0x00915270]
void Report_0091fae0(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Array_0091fae0 {
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int* m_piValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091fae0]
int Get_0091fae0(const Array_0091fae0* pkArray, int iIndex)
{
    if (iIndex > -1)
    {
        int iCount = pkArray->m_iCount;
        if (iIndex < 0 || iIndex >= iCount)
        {
            Report_0091fae0(3, 57, "..\\granny_dag2.cpp", 291, "%s %d is out of range [0, %d)", "Index", iIndex, iCount);
            return 0;
        }
        return pkArray->m_piValues[iIndex];
    }
    return 0;
}
