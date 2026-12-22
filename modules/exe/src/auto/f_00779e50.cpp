// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Registry_00779e50 {
public:
    // src: GUESS (confidence: low) [0x00777390]
    void Remove(int iHandle);
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_00779e50* g_pkRegistry_00779e50;

// src: GUESS (confidence: low)
class Marker_00779e50 {
};
// src: GUESS (confidence: low)
class Script_00779e50 : public Marker_00779e50 {
public:
    // src: GUESS (confidence: low) [0x00779e50]
    virtual ~Script_00779e50();
private:
    int m_iHandle;  // src: GUESS (confidence: low)
};

Script_00779e50::~Script_00779e50()
{
    if (g_pkRegistry_00779e50)
        g_pkRegistry_00779e50->Remove(m_iHandle);
}
