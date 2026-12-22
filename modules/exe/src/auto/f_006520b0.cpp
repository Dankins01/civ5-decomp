// src: GUESS (confidence: low)
class Camera_006520b0 {
public:
    // src: GUESS (confidence: low) [0x00651f40]
    void Update();
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Terrain_006520b0 {
public:
    // src: GUESS (confidence: low) [0x00533ea0]
    void Draw(bool bAll, int iX, int iY);
    // src: GUESS (confidence: low) [0x005345f0]
    void DrawRegion(int iX, int iY, int iFrame, bool bAll, int iA, int iB);
};
// src: GUESS (confidence: low)
class Scene_006520b0 {
public:
    // src: GUESS (confidence: low) [0x006520b0]
    void Draw(int iFrame);
private:
    int m_ai0[328];  // src: GUESS (confidence: low)
    Camera_006520b0 m_kCamera;  // src: GUESS (confidence: low)
    int m_ai524[19685];  // src: GUESS (confidence: low)
    int m_i138B8;  // src: GUESS (confidence: low)
    int m_i138BC;  // src: GUESS (confidence: low)
    int m_ai138C0[21];  // src: GUESS (confidence: low)
    Terrain_006520b0* m_pkTerrain;  // src: GUESS (confidence: low)
};

void Scene_006520b0::Draw(int iFrame)
{
    if (m_pkTerrain)
    {
        m_kCamera.Update();
        m_pkTerrain->Draw(true, 0, 0);
        m_pkTerrain->DrawRegion(m_i138B8, m_i138BC, iFrame, true, 0, 0);
    }
}
