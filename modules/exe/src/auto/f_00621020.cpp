// src: GUESS (confidence: low)
struct Point_00621020 {
    Point_00621020(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_00621020 {
public:
    void Create(unsigned int uiSize)
    {
        Reserve(uiSize);
        m_uiFlags |= 1;
    }
    // src: GUESS (confidence: low) [0x005ca620]
    void Reserve(unsigned int uiSize);
    int m_ai0[4];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Commands_00621020 {
public:
    // src: GUESS (confidence: low) [0x0059cb00]
    void Reserve(unsigned int uiSize);
private:
    int m_ai0[69];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cells_00621020 {
public:
    // src: GUESS (confidence: low) [0x004d7440]
    void Mark(const Point_00621020& kPoint, int iValue);
private:
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Setup_00621020 {
    int m_iMode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00621020 {
public:
    // src: GUESS (confidence: low) [0x00621020]
    void Init(const Setup_00621020& kSetup);
private:
    // src: GUESS (confidence: low) [0x00620b60]
    void Reset();
    int m_i0;  // src: GUESS (confidence: low)
    Commands_00621020 m_kCommands;  // src: GUESS (confidence: low)
    Buffer_00621020 m_kBuffer;  // src: GUESS (confidence: low)
    int m_ai12C[116];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    int m_i300;  // src: GUESS (confidence: low)
    Cells_00621020 m_kCells;  // src: GUESS (confidence: low)
};

void Renderer_00621020::Init(const Setup_00621020& kSetup)
{
    m_iMode = kSetup.m_iMode;
    Reset();
    m_kBuffer.Create(8192);
    m_kCommands.Reserve(8);
    m_kCells.Mark(Point_00621020(256, 256), 3);
}
