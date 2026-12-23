// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Sink_00489d70 {
public:
    virtual ~Sink_00489d70();
};
// src: GUESS (confidence: low)
struct Entry_00489d70 {
    int m_ai00[6];  // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;  // src: GUESS (confidence: low)
    int GetSize() const { return m_piLast - m_piFirst; }
};
// src: GUESS (confidence: low)
class Table_00489d70 {
public:
    bool Add(int iKey, int iValue, Sink_00489d70* pkSink, int iFlags);
private:
    // src: GUESS (confidence: low) [0x00489ff0]
    Entry_00489d70* Lock(int iKey, int iMode, int iWait);
    // src: GUESS (confidence: low) [0x0048a140]
    static bool __stdcall Write(Table_00489d70* pkTable, int iValue, Entry_00489d70* pkEntry, int iSize, int iKey, Sink_00489d70* pkSink, int iFlags);
    int m_ai00[65];  // src: GUESS (confidence: low)
    bool m_bClosed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00489d70]
bool Table_00489d70::Add(int iKey, int iValue, Sink_00489d70* pkSink, int iFlags)
{
    if (m_bClosed)
    {
        delete pkSink;
        return false;
    }
    Entry_00489d70* pkEntry = Lock(iKey, 1, 1);
    return Write(this, iValue, pkEntry, pkEntry->GetSize(), iKey, pkSink, iFlags);
}
