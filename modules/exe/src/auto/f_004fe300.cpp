// src: GUESS (confidence: low)
class Mesh_004fe300 {
public:
    // src: GUESS (confidence: low) [0x00851dc0]
    void Load(int iSource, int iFlags);
};
// src: GUESS (confidence: low)
class Object_004fe300 {
public:
    // src: GUESS (confidence: low) [0x004fe300]
    bool Load(int iSource, int iKind, int iFlags);
private:
    // src: GUESS (confidence: low) [0x00567120]
    void LoadInner(int iSource, int iKind);
    int m_i0;  // src: GUESS (confidence: low)
    Mesh_004fe300 m_kMesh;  // src: GUESS (confidence: low)
};

bool Object_004fe300::Load(int iSource, int iKind, int iFlags)
{
    if (!iSource)
        return false;
    m_kMesh.Load(iSource, iFlags);
    LoadInner(iSource, iKind);
    return true;
}
