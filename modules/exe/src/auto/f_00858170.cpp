// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Record_00858170 {
    // src: GUESS (confidence: low) [0x00852f80]
    Record_00858170(int iKey, const char* szName);
    int m_ai0[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_00858170 : public Record_00858170 {
    Event_00858170(int iKey, const char* szName, int iValue) : Record_00858170(iKey, szName), m_iValue(iValue) {}
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00858170 {
public:
    // src: GUESS (confidence: low) [0x00857c40]
    void Add(const Event_00858170& kEvent);
};
// src: GUESS (confidence: low)
class Log_00858170 {
public:
    // src: GUESS (confidence: low) [0x00858170]
    void Add(int iKey, unsigned char ucFlags, const char* szName, int iValue);
private:
    int m_ai0[24];  // src: GUESS (confidence: low)
    List_00858170 m_kList;  // src: GUESS (confidence: low)
};

void Log_00858170::Add(int iKey, unsigned char ucFlags, const char* szName, int iValue)
{
    if (ucFlags & 0x20)
        m_kList.Add(Event_00858170(iKey, szName, iValue));
}
