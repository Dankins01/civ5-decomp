// src: GUESS (confidence: low)
class Node_00491a00 {
public:
    // src: GUESS (confidence: low) [0x00491990]
    void Destroy();
};
// src: GUESS (confidence: low)
class Holder_00491a00 {
public:
    // src: GUESS (confidence: low) [0x00491a00]
    void Clear();
private:
    Node_00491a00* m_pkNode;  // src: GUESS (confidence: low)
};

void Holder_00491a00::Clear()
{
    if (m_pkNode)
    {
        m_pkNode->Destroy();
        m_pkNode = 0;
    }
}
