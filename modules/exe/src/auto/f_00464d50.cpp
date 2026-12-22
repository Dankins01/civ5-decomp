// src: GUESS (confidence: low)
struct Entry_00464d50 {
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Log_00464d50 {
public:
    // src: GUESS (confidence: low) [0x00464d50]
    void Open(int iSize);
private:
    // src: GUESS (confidence: low) [0x0045d820]
    void Flush();
    unsigned char m_pad[0x10010];  // src: GUESS (confidence: low)
    int* m_piData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004624f0]
int* Allocate_00464d50(int iSize, int iAlign, Log_00464d50* pkLog);

void Log_00464d50::Open(int iSize)
{
    Flush();
    m_piData = Allocate_00464d50(iSize, 0, this);
    if (m_piData)
        m_piData += 1;
}
