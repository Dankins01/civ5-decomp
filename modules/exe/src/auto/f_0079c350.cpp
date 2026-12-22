// src: GUESS (confidence: low)
struct Vector_0079c350 {
    float m_af0[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_0079c350 {
    float m_af0[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Node_0079c350 {
public:
    // src: GUESS (confidence: low) [0x0084a950]
    void SetPosition(const Vector_0079c350* pkPosition);
    // src: GUESS (confidence: low) [0x0084b0a0]
    void LookAt(const Vector_0079c350* pkTarget, const Vector_0079c350* pkUp);
};
// src: GUESS (confidence: low)
class Camera_0079c350 : public Node_0079c350 {
public:
    // src: GUESS (confidence: low) [0x0079c350]
    void Set(const Vector_0079c350* pkPosition, const Vector_0079c350* pkTarget, const Vector_0079c350* pkUp);
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
    Matrix_0079c350 m_kMatrix;  // src: GUESS (confidence: low)
    int m_ai70[33];  // src: GUESS (confidence: low)
    Matrix_0079c350 m_kSaved;  // src: GUESS (confidence: low)
};

void Camera_0079c350::Set(const Vector_0079c350* pkPosition, const Vector_0079c350* pkTarget, const Vector_0079c350* pkUp)
{
    SetPosition(pkPosition);
    LookAt(pkTarget, pkUp);
    m_kSaved = m_kMatrix;
}
