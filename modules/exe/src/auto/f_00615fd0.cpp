// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Picks out the vertices along one edge of a triangular mesh, whose rows each hold two vertices more or less than the one before.
#include <math.h>

// src: GUESS (confidence: low)
struct Mesh_00615fd0
{
    char m_pad00[0x14];
    // src: GUESS (confidence: low)
    int m_iStep;       // +0x14
    char m_pad18[0x20 - 0x18];
    // src: GUESS (confidence: low)
    int m_iOddOffset;  // +0x20
    // src: GUESS (confidence: low)
    int m_iRowLength;  // +0x24, when it isn't between 1 and 11 it is worked out
};

// src: GUESS (confidence: low)
class MeshHelper_00615fd0
{
public:
    // src: GUESS (confidence: low) [0x00615fd0]
    void GetEdge(unsigned int uiNumVertices, const Mesh_00615fd0* pMesh, unsigned int uiNumTriangles, unsigned int* puiEdge);
};

void MeshHelper_00615fd0::GetEdge(unsigned int uiNumVertices, const Mesh_00615fd0* pMesh, unsigned int uiNumTriangles, unsigned int* puiEdge)
{
    int iRowLength;
    if (pMesh->m_iRowLength > 0 && pMesh->m_iRowLength < 12)
        iRowLength = pMesh->m_iRowLength;
    else
        iRowLength = (unsigned int)ceil(sqrt((float)uiNumTriangles)) + 1;
    const int iStep = pMesh->m_iStep * 2;
    const int iOddOffset = pMesh->m_iOddOffset;
    int iEdge = 0;
    unsigned int uiInRow = 0;
    int iOffset = 0;
    for (unsigned int uiVertex = 0; uiVertex < uiNumVertices; ++uiVertex)
    {
        if (++uiInRow == iEdge * iStep + iOffset + iRowLength)
        {
            puiEdge[iEdge] = uiVertex;
            ++iEdge;
            uiInRow = 0;
            iOffset = iOddOffset * (iEdge % 2);
        }
    }
}
