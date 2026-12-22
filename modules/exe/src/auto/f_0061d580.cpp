// src: GUESS (confidence: low)
class Queues_0061d580 {
public:
    // src: GUESS (confidence: low) [0x0059cb90]
    void RunAll();
private:
    unsigned char m_pad[0x114];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Commands_0061d580 {
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
private:
    unsigned char m_pad[0x1ec];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0061d580 {
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Clear();
};
// src: GUESS (confidence: low)
class Screen_0061d580 {
public:
    // src: GUESS (confidence: low) [0x0061d580]
    void Close();
private:
    // src: GUESS (confidence: low) [0x0061d220]
    void CloseInner();
    int m_i0;  // src: GUESS (confidence: low)
    Queues_0061d580 m_kQueues;  // src: GUESS (confidence: low)
    Commands_0061d580 m_kCommands;  // src: GUESS (confidence: low)
    List_0061d580 m_kList;  // src: GUESS (confidence: low)
};

void Screen_0061d580::Close()
{
    m_kQueues.RunAll();
    m_kCommands.Clear();
    CloseInner();
    m_kList.Clear();
}
