// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Name_00872230 {
public:
    // src: GUESS (confidence: low) [0x00871320]
    Name_00872230(const Name_00872230& kOther);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ListA_00872230 {
public:
    // src: GUESS (confidence: low) [0x0086f6f0]
    ListA_00872230(const ListA_00872230& kOther);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ListB_00872230 {
public:
    // src: GUESS (confidence: low) [0x0086fe90]
    ListB_00872230(const ListB_00872230& kOther);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_00872230 {
public:
    // src: GUESS (confidence: low) [0x00872230]
    Record_00872230(const Record_00872230& kOther);
private:
    int m_iId;  // src: GUESS (confidence: low)
    Name_00872230 m_kName;  // src: GUESS (confidence: low)
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
    int m_iE;  // src: GUESS (confidence: low)
    int m_iF;  // src: GUESS (confidence: low)
    ListA_00872230 m_kA;  // src: GUESS (confidence: low)
    ListA_00872230 m_kB;  // src: GUESS (confidence: low)
    ListB_00872230 m_kC;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
Record_00872230::Record_00872230(const Record_00872230& kOther)
    : m_iId(kOther.m_iId), m_kName(kOther.m_kName), m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC),
      m_iD(kOther.m_iD), m_iE(kOther.m_iE), m_iF(kOther.m_iF), m_kA(kOther.m_kA), m_kB(kOther.m_kB),
      m_kC(kOther.m_kC), m_bFlag(kOther.m_bFlag)
{
}
