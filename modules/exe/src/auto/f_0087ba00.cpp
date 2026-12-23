// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct Record_0087ba00 {
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Records_0087ba00 {
public:
    Records_0087ba00() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    ~Records_0087ba00() { Tidy(); }
    // src: GUESS (confidence: low) [0x00879020]
    void Tidy();
    int m_i00;  // src: GUESS (confidence: low)
    Record_0087ba00* m_pkFirst;  // src: GUESS (confidence: low)
    Record_0087ba00* m_pkLast;  // src: GUESS (confidence: low)
    Record_0087ba00* m_pkEnd;  // src: GUESS (confidence: low)
};
struct Input_0087ba00;
struct Output_0087ba00;
// src: GUESS (confidence: low) [0x0087b760]
bool Read_0087ba00(Input_0087ba00* pkInput, int iCount, Records_0087ba00* pkRecords, int iFlags);
// src: GUESS (confidence: low) [0x0087ad80]
bool Build_0087ba00(Input_0087ba00* pkInput, const Records_0087ba00* pkRecords, Output_0087ba00* pkOutput);
// src: GUESS (confidence: low) [0x0087ba00]
bool Convert_0087ba00(Input_0087ba00* pkInput, int iCount, Output_0087ba00* pkOutput)
{
    if (iCount == 0)
        return false;
    Records_0087ba00 kRecords;
    if (!Read_0087ba00(pkInput, iCount, &kRecords, 0))
        return false;
    return Build_0087ba00(pkInput, &kRecords, pkOutput);
}
