// c5d-cflags: +/Od -/O2 -/Ob1 -/arch:SSE2 -/fp:fast
// src: GUESS (confidence: low)
struct Node_008053d0 {
    int m_ai00[7];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
    int m_ai20[12];  // src: GUESS (confidence: low)
    float m_fLimit;  // src: GUESS (confidence: low)
};
struct Owner_008053d0;
// src: GUESS (confidence: low) [0x007fbb10]
void Start_008053d0(Owner_008053d0* pkOwner);
// src: GUESS (confidence: low) [0x007fbb70]
Node_008053d0* GetCurrent_008053d0(Owner_008053d0* pkOwner);
// src: GUESS (confidence: low) [0x007fbb40]
void Next_008053d0(Owner_008053d0* pkOwner);
// src: GUESS (confidence: low) [0x00806c00]
void Update_008053d0(Node_008053d0* pkNode, Owner_008053d0* pkOwner, float fTime);
// src: GUESS (confidence: low) [0x008053d0]
void UpdateAll_008053d0(Owner_008053d0* pkOwner, float fTime)
{
    Start_008053d0(pkOwner);
    Node_008053d0* pkNode;
    while ((pkNode = GetCurrent_008053d0(pkOwner)) != 0)
    {
        Next_008053d0(pkOwner);
        if (pkNode->m_fLimit >= pkNode->m_fValue)
            continue;
        Update_008053d0(pkNode, pkOwner, fTime);
    }
}
