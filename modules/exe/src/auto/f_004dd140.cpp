// c5d-cflags: -/EHsc -/GL
// The transform of a named bone. No name, or "ROOT", means the skeleton's own transform.
#include <string.h>

// src: GUESS (confidence: low)
struct Matrix_004dd140
{
    Matrix_004dd140() {}
    Matrix_004dd140(const Matrix_004dd140& kOther);
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0043e7d0;
// src: GUESS (confidence: low) [0x004dbd50]
Matrix_004dd140 GetRootTransform_004dd140(Host_0043e7d0* pTree, int iNode);
// src: GUESS (confidence: low) [0x004dd020]
Matrix_004dd140 GetNodeTransform_004dd140(Host_0043e7d0* pTree, int iNode, unsigned int uiId);
// src: GUESS (confidence: low) [0x00481440]
unsigned int StringCrc_00481440(const char* szText);

// src: GUESS (confidence: low) [0x004dd140]
Matrix_004dd140 GetNamedTransform_004dd140(Host_0043e7d0* pTree, int iNode, const char* szName)
{
    if (szName && *szName)
    {
        if (strcmp(szName, "ROOT") == 0)
            return GetRootTransform_004dd140(pTree, iNode);
        return GetNodeTransform_004dd140(pTree, iNode, StringCrc_00481440(szName));
    }
    return GetRootTransform_004dd140(pTree, iNode);
}
