// c5d-cflags: -/arch:SSE2 +/arch:SSE
// src: GUESS (confidence: low)
struct TraceVec4_0061b270
{
    float x;
    float y;
    float z;
    float w;

    TraceVec4_0061b270(float fx, float fy, float fz, float fw) : x(fx), y(fy), z(fz), w(fw) {}
};

// src: GUESS (confidence: low)
struct Item_00619670
{
    int m_f0;
    int m_f4;
    int m_f8;
    int m_fc;
    int m_f10;
    TraceVec4_0061b270 m_pos;
};

// src: GUESS (confidence: low)
struct Buf_00619670
{
    long m_data[0x400080 / 4];
};

// src: GUESS (confidence: low)
struct Pool_00619670
{
    Buf_00619670 m_bufs[2];
    int m_idx;

    // src: GUESS (confidence: medium) [0x00619670]
    Item_00619670* Alloc();
};

// src: GUESS (confidence: low)
struct TraceRing_0061b270
{
    Pool_00619670 m_pool;
    unsigned char m_pad[0x800180 - sizeof(Pool_00619670)];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_007d5750;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_0061b270 g_traceRings_0061b270[];

// src: GUESS (confidence: low)
struct TraceSource_0061b270
{
    unsigned char m_pad000[0x2d8];
    float m_x;
    float m_y;
    float m_z;
    unsigned char m_pad2e4[0x2ec - 0x2e4];
    int m_id0;
    int m_id1;
};

// src: GUESS (confidence: low) [0x0061b270]
void __stdcall TracePosition_0061b270(TraceSource_0061b270* src)
{
    Item_00619670* item = g_traceRings_0061b270[g_currentHandler_007d5750].m_pool.Alloc();
    item->m_pos = TraceVec4_0061b270(src->m_x, src->m_y, src->m_z, 0.0f);
    item->m_f0 = src->m_id0;
    item->m_f4 = src->m_id1;
}
