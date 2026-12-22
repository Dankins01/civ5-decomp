// src: GUESS (confidence: low)
struct Record_00857c00 {
    // src: GUESS (confidence: low) [0x00852f80]
    Record_00857c00(int iKey, const char* szName);
    int m_ai0[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00857c00 {
public:
    // src: GUESS (confidence: low) [0x008574b0]
    void Add(const Record_00857c00& kRecord);
};
// src: GUESS (confidence: low)
class Log_00857c00 {
public:
    // src: GUESS (confidence: low) [0x00857c00]
    void Add(int iKey, unsigned char ucFlags, const char* szName);
private:
    int m_ai0[42];  // src: GUESS (confidence: low)
    List_00857c00 m_kList;  // src: GUESS (confidence: low)
};

void Log_00857c00::Add(int iKey, unsigned char ucFlags, const char* szName)
{
    if (ucFlags & 0x10)
        m_kList.Add(Record_00857c00(iKey, szName));
}
