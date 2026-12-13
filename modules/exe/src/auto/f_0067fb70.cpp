// c5d-cflags: -/GL
#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668d60;
// src: GUESS (confidence: low)
struct FrameSlot_0067fb70
{
    FrameAllocator_004c4620 m_alloc;
    char m_pad[0x800180 - sizeof(FrameAllocator_004c4620)];
};

// src: GUESS (confidence: low) [0x01894600]
extern FrameSlot_0067fb70 g_frameSlots_01894600[];

// src: GUESS (confidence: low) [0x0067fb70]
void PushDefaultRecords_0067fb70()
{
    g_frameSlots_01894600[g_currentHandler_00668d60].m_alloc.AllocRecord314()->m_aData[0] = 5;
    g_frameSlots_01894600[g_currentHandler_00668d60].m_alloc.AllocRecord314()->m_aData[0] = 7;
    g_frameSlots_01894600[g_currentHandler_00668d60].m_alloc.AllocRecord314()->m_aData[0] = 1;
    g_frameSlots_01894600[g_currentHandler_00668d60].m_alloc.AllocRecord314()->m_aData[0] = 8;
}
