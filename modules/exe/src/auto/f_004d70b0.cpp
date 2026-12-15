// Fills the table of 12 vertex formats: each entry points at a constant list of vertex
// elements (element kind, data format, byte offset within the vertex) and says how many
// there are. Called once while the renderer starts up (from 0x00493630).

// src: GUESS (confidence: medium)
struct VertexElement_004d70b0
{
    // src: GUESS (confidence: low)
    int m_iUsage;
    // src: GUESS (confidence: low)
    int m_iFormat;
    // src: GUESS (confidence: medium)
    int m_iOffset;
};

// src: GUESS (confidence: medium)
struct VertexFormat_004d70b0
{
    // src: GUESS (confidence: medium)
    const VertexElement_004d70b0* m_pElements;
    // src: GUESS (confidence: medium)
    int m_iCount;
};

// src: GUESS (confidence: low) [0x009500a0]
extern "C" const VertexElement_004d70b0 g_aVertexElements_009500a0[7];
// src: GUESS (confidence: low) [0x0095019c]
extern "C" const VertexElement_004d70b0 g_aVertexElements_0095019c[3];
// src: GUESS (confidence: low) [0x0095022c]
extern "C" const VertexElement_004d70b0 g_aVertexElements_0095022c[4];
// src: GUESS (confidence: low) [0x0095025c]
extern "C" const VertexElement_004d70b0 g_aVertexElements_0095025c[2];
// src: GUESS (confidence: low) [0x009501c0]
extern "C" const VertexElement_004d70b0 g_aVertexElements_009501c0[9];
// src: GUESS (confidence: low) [0x009500f4]
extern "C" const VertexElement_004d70b0 g_aVertexElements_009500f4[5];
// src: GUESS (confidence: low) [0x00950298]
extern "C" const VertexElement_004d70b0 g_aVertexElements_00950298[7];
// src: GUESS (confidence: low) [0x009502ec]
extern "C" const VertexElement_004d70b0 g_aVertexElements_009502ec[2];
// src: GUESS (confidence: low) [0x00950274]
extern "C" const VertexElement_004d70b0 g_aVertexElements_00950274[3];
// src: GUESS (confidence: low) [0x00950130]
extern "C" const VertexElement_004d70b0 g_aVertexElements_00950130[9];
// src: GUESS (confidence: low) [0x00950304]
extern "C" const VertexElement_004d70b0 g_aVertexElements_00950304[3];
// src: GUESS (confidence: low) [0x00950328]
extern "C" const VertexElement_004d70b0 g_aVertexElements_00950328[2];

// src: GUESS (confidence: medium) [0x00b31140]
extern "C" VertexFormat_004d70b0 g_aVertexFormats_004d70b0[12];

// src: GUESS (confidence: medium) [0x004d70b0]
// The entries are filled in this order (not by index) in the original.
void InitVertexFormats_004d70b0()
{
    g_aVertexFormats_004d70b0[0].m_pElements = g_aVertexElements_009500a0;
    g_aVertexFormats_004d70b0[0].m_iCount = 7;
    g_aVertexFormats_004d70b0[9].m_pElements = g_aVertexElements_00950130;
    g_aVertexFormats_004d70b0[9].m_iCount = 9;
    g_aVertexFormats_004d70b0[4].m_pElements = g_aVertexElements_009501c0;
    g_aVertexFormats_004d70b0[4].m_iCount = 9;
    g_aVertexFormats_004d70b0[5].m_pElements = g_aVertexElements_009500f4;
    g_aVertexFormats_004d70b0[5].m_iCount = 5;
    g_aVertexFormats_004d70b0[1].m_pElements = g_aVertexElements_0095019c;
    g_aVertexFormats_004d70b0[1].m_iCount = 3;
    g_aVertexFormats_004d70b0[2].m_pElements = g_aVertexElements_0095022c;
    g_aVertexFormats_004d70b0[2].m_iCount = 4;
    g_aVertexFormats_004d70b0[3].m_pElements = g_aVertexElements_0095025c;
    g_aVertexFormats_004d70b0[3].m_iCount = 2;
    g_aVertexFormats_004d70b0[6].m_pElements = g_aVertexElements_00950298;
    g_aVertexFormats_004d70b0[6].m_iCount = 7;
    g_aVertexFormats_004d70b0[7].m_pElements = g_aVertexElements_009502ec;
    g_aVertexFormats_004d70b0[7].m_iCount = 2;
    g_aVertexFormats_004d70b0[8].m_pElements = g_aVertexElements_00950274;
    g_aVertexFormats_004d70b0[8].m_iCount = 3;
    g_aVertexFormats_004d70b0[10].m_pElements = g_aVertexElements_00950304;
    g_aVertexFormats_004d70b0[10].m_iCount = 3;
    g_aVertexFormats_004d70b0[11].m_pElements = g_aVertexElements_00950328;
    g_aVertexFormats_004d70b0[11].m_iCount = 2;
}
