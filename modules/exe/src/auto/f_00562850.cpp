// src: GUESS (confidence: low) [0x0091f430]
void BuildTransform_00562850(const void* pSource, void* pTarget);
// src: GUESS (confidence: low)
struct Instance_00562850 {
    char m_ac0[0x15c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Draw_00562850 {
    int m_ai0[2];  // src: GUESS (confidence: low)
    int m_ai8[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Batch_00562850 {
public:
    // src: GUESS (confidence: low) [0x00562850]
    bool Add(Draw_00562850* pkDraw, int iB, int iC, int iD);
private:
    // src: GUESS (confidence: low) [0x004f7230]
    bool Queue(Draw_00562850* pkDraw, int iB, int iC, int iD);
    int m_ai0[1265];  // src: GUESS (confidence: low)
    int m_iInstances;  // src: GUESS (confidence: low)
    int m_ai13C8[3];  // src: GUESS (confidence: low)
    Instance_00562850* m_pkInstances;  // src: GUESS (confidence: low)
};

bool Batch_00562850::Add(Draw_00562850* pkDraw, int iB, int iC, int iD)
{
    bool bAdded = Queue(pkDraw, iB, iC, iD);
    BuildTransform_00562850(pkDraw->m_ai8, &m_pkInstances[m_iInstances]);
    ++m_iInstances;
    return bAdded;
}
