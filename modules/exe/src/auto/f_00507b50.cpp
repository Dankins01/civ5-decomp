// c5d-cflags: -/EHsc -/GL
// Loads the formations of the units from the database, and tells the other threads.
#include <new>
#include <vector>
#include "MessageHandlers.h"
// src: GUESS (confidence: low)
class User_004d7080
{
public:
    // src: GUESS (confidence: low) [0x004d7080]
    void Release();
};
// src: GUESS (confidence: low)
class Timer_004d6fc0
{
public:
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004d6fc0(const char* szName, int iLog);
    __forceinline ~Timer_004d6fc0() { ((User_004d7080*)this)->Release(); }  // src: GUESS (confidence: low)
    int m_ai00[72];
};
// src: GUESS (confidence: low)
struct MessageHeader_005d9d50
{
    // src: GUESS (confidence: low)
    MessageHeader_005d9d50(int size, int type) : m_size(size), m_type(type), m_field08(0), m_field0C(0) {}
    int m_size;  // src: GUESS (confidence: low)
    int m_type;  // src: GUESS (confidence: low)
    int m_field08;  // src: GUESS (confidence: low)
    int m_field0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    std::vector<char> m_buffers[2];  // src: GUESS (confidence: low)
    unsigned int m_current;  // src: GUESS (confidence: low)
    int m_i24;
};
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x944];
    int m_iDatabase;  // +0x944, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class ChunkList_004fcd40
{
public:
    // src: GUESS (confidence: low) [0x00501c50]
    bool Load(void* pkDatabase, const char* szFormations, float fScale, float fMembers, bool bFormations);
};
// src: GUESS (confidence: low)
class HandlerSet_00507ee0
{
public:
    // src: GUESS (confidence: low) [0x00507b50]
    void LoadUnits();
    char m_ac000[0x10c];
    float m_fScale;     // +0x10c, src: GUESS (confidence: low)
    float m_fMembers;   // +0x110, src: GUESS (confidence: low)
    char m_ac114[8];
    bool m_bFormations;  // +0x11c, src: GUESS (confidence: low)
    char m_ac11d[0xb03];
    ChunkList_004fcd40 m_kUnits;  // +0xc20, src: GUESS (confidence: low)
};
void HandlerSet_00507ee0::LoadUnits()
{
    {
        Timer_004d6fc0 kTimer("LoadUnitLibraries via Database", 0);
        m_kUnits.Load(&g_pEngineOwner_0076c1c0->m_iDatabase, "Assets\\Units\\UnitFormations.xml", m_fScale,
            m_fMembers, m_bFormations);
    }
    MessageQueue_005d9d50& kQueue = g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iCurrent];
    std::vector<char>& buffer = kQueue.m_buffers[kQueue.m_current & 1];
    size_t offset = buffer.size();
    buffer.insert(buffer.begin() + offset, 0x20, char(0));
    char* message = &buffer[0] + offset;
    new (message) MessageHeader_005d9d50(0x20, 0x15);
}
