// src: GUESS (confidence: low)
class Section_00496090 {
public:
    // src: GUESS (confidence: low) [0x0045e110]
    void Enter();
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
};
// src: GUESS (confidence: low) [0x0046fe80]
Section_00496090* GetSection_00496090();
// src: GUESS (confidence: low)
struct Node_00496090 {
    Node_00496090* m_pkLeft;  // src: GUESS (confidence: low)
    Node_00496090* m_pkParent;  // src: GUESS (confidence: low)
    Node_00496090* m_pkRight;  // src: GUESS (confidence: low)
    int m_ai0C[3];  // src: GUESS (confidence: low)
    char m_cColor;  // src: GUESS (confidence: low)
    bool m_bNil;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Allocator_00496090 {
public:
    void Free(Node_00496090* pkNode)
    {
        GetSection_00496090()->Enter();
        *(Node_00496090**)pkNode = m_pkFree;
        m_pkFree = pkNode;
        GetSection_00496090()->Leave();
    }
    int m_i00;  // src: GUESS (confidence: low)
    Node_00496090* m_pkFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00496090 {
public:
    void Erase(Node_00496090* pkRoot);
private:
    Allocator_00496090 m_kAllocator;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00496090]
void Tree_00496090::Erase(Node_00496090* pkRoot)
{
    for (Node_00496090* pkNode = pkRoot; !pkNode->m_bNil; pkRoot = pkNode)
    {
        Erase(pkNode->m_pkRight);
        pkNode = pkNode->m_pkLeft;
        m_kAllocator.Free(pkRoot);
    }
}
