// src: GUESS (confidence: low)
class Second_0056d0a0 {
public:
    // src: GUESS (confidence: low) [0x00850ed0]
    void Clear();
private:
    int m_ai0[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mesh_0056d0a0 {
public:
    // src: GUESS (confidence: low) [0x00850d20]
    void Clear();
};
// src: GUESS (confidence: low)
class Scene_0056d0a0 : public Second_0056d0a0 {
public:
    // src: GUESS (confidence: low) [0x0056d0a0]
    void Close();
private:
    Mesh_0056d0a0 m_kMesh;  // src: GUESS (confidence: low)
    unsigned char m_pad[0x5b];  // src: GUESS (confidence: low)
    int m_iFourth;  // src: GUESS (confidence: low)
    int m_iE0;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_aiE8[107];  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_ai298[59];  // src: GUESS (confidence: low)
    int m_iThird;  // src: GUESS (confidence: low)
};

void Scene_0056d0a0::Close()
{
    Clear();
    m_iFirst = 0;
    m_iSecond = 0;
    m_iThird = 0;
    m_iFourth = 0;
    m_kMesh.Clear();
}
