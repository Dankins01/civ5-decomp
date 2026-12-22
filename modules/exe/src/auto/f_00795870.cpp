// src: GUESS (confidence: low)
class Target_00795870 {
public:
    // src: GUESS (confidence: low) [0x0077cf00]
    void Apply(int iItem);
};
// src: GUESS (confidence: low)
struct Node_00795870 {
    Node_00795870* m_pkNext;  // src: GUESS (confidence: low)
    Node_00795870* m_pkPrevious;  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Source_00795870 {
public:
    // src: GUESS (confidence: low) [0x00795870]
    void ApplyTo(Target_00795870* const& pkTarget);
private:
    unsigned char m_pad[0x1cc];  // src: GUESS (confidence: low)
    Node_00795870* m_pkHead;  // src: GUESS (confidence: low)
};

void Source_00795870::ApplyTo(Target_00795870* const& pkTarget)
{
    for (Node_00795870* pkNode = m_pkHead->m_pkNext; pkNode != m_pkHead; pkNode = pkNode->m_pkNext)
        pkTarget->Apply(pkNode->m_iItem);
}
