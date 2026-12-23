// src: GUESS (confidence: low)
class BuildingPool_004ddfe0 {
public:
    // src: GUESS (confidence: low) [0x004dd740]
    void Create(int iKind, int iCount, int iC, int iD, int iE, int iF, int iG, const char* szName);
private:
    int m_ai0[12442];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WonderPool_004ddfe0 {
public:
    // src: GUESS (confidence: low) [0x004dd510]
    void Create(int iKind, int iCount, int iC, int iD, int iE, int iF, int iG, const char* szName);
};
// src: GUESS (confidence: low)
class Pools_004ddfe0 {
public:
    // src: GUESS (confidence: low) [0x004ddfe0]
    void Create(int iCount);
private:
    int m_ai0[1081];  // src: GUESS (confidence: low)
    BuildingPool_004ddfe0 m_kBuildings;  // src: GUESS (confidence: low)
    WonderPool_004ddfe0 m_kWonders;  // src: GUESS (confidence: low)
};

void Pools_004ddfe0::Create(int iCount)
{
    m_kBuildings.Create(0, iCount, 0, 4, 0, 0, 1, "CityBuildings");
    m_kWonders.Create(0, iCount, 8, 4, 0, 0, 1, "Wonders");
}
