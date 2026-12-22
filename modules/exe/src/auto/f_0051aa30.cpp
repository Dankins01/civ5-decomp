// c5d-cflags: -/EHsc
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
struct Area_0051aa30 {
    // src: GUESS (confidence: low) [0x00519d30]
    Area_0051aa30(int iPlot);
    char m_ac0[0x3e4];  // src: GUESS (confidence: low)
    short m_sClass;  // src: GUESS (confidence: low)
    char m_ac3E6[0x186];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00516320]
int Classify_0051aa30(const Area_0051aa30* pkArea);
// src: GUESS (confidence: low)
class Areas_0051aa30 {
public:
    Area_0051aa30* Add(int iPlot)
    {
        unsigned int uiArea = m_uiAreas;
        if (uiArea == m_uiCapacity)
            Grow(uiArea + 1);
        Area_0051aa30* pkArea = &m_pkAreas[uiArea];
        m_uiAreas = uiArea + 1;
        return new (pkArea) Area_0051aa30(iPlot);
    }
private:
    // src: GUESS (confidence: low) [0x00519f00]
    void Grow(unsigned int uiCapacity);
    Area_0051aa30* m_pkAreas;  // src: GUESS (confidence: low)
    unsigned int m_uiAreas;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class World_0051aa30 {
public:
    // src: GUESS (confidence: low) [0x0051aa30]
    void AddArea(int iPlot);
private:
    // src: GUESS (confidence: low) [0x00516a00]
    void Register(Area_0051aa30* pkArea);
    int m_ai0[85];  // src: GUESS (confidence: low)
    Areas_0051aa30 m_kAreas;  // src: GUESS (confidence: low)
};

void World_0051aa30::AddArea(int iPlot)
{
    Area_0051aa30* pkArea = m_kAreas.Add(iPlot);
    pkArea->m_sClass = (short)Classify_0051aa30(pkArea);
    Register(pkArea);
}
