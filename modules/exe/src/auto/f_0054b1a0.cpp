// c5d-cflags: -/EHsc -/GL
// Takes apart the longest loops of a graph one after the other, until none is left that links to two others.
struct Loop_0054b1a0;

struct Link_0054b1a0
{
    int m_ai00[2];
    Loop_0054b1a0* m_pkFirst;  // src: GUESS (confidence: low)
    Loop_0054b1a0* m_pkSecond;  // src: GUESS (confidence: low)
};

struct Loop_0054b1a0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
    unsigned int m_uiLinks;  // src: GUESS (confidence: low)
    Link_0054b1a0** m_apkLinks;  // src: GUESS (confidence: low)
};

struct Loops_0054b1a0
{
    Loop_0054b1a0* m_akLoops;  // src: GUESS (confidence: low)
    int m_ai04[2];
    unsigned int m_uiLoops;  // src: GUESS (confidence: low)
};

class Mesh_0054b1a0
{
public:
    // src: GUESS (confidence: low) [0x0054d1a0]
    void Remove(int iFirst, int iSecond, int iLoop);
};

// src: GUESS (confidence: low) [0x0054b1a0]
void RemoveLoops_0054b1a0(Loops_0054b1a0* pkLoops, Mesh_0054b1a0* pkMesh)
{
    while (true)
    {
        Loop_0054b1a0* pkBest = 0;
        for (unsigned int i = 0; i < pkLoops->m_uiLoops; ++i)
        {
            Loop_0054b1a0& kLoop = pkLoops->m_akLoops[i];
            if (kLoop.m_uiLength != 0 && (pkBest == 0 || pkBest->m_uiLength > kLoop.m_uiLength))
            {
                for (unsigned int j = 0; j < kLoop.m_uiLinks; ++j)
                {
                    if (kLoop.m_apkLinks[j]->m_pkFirst != 0 && kLoop.m_apkLinks[j]->m_pkSecond != 0)
                        pkBest = &kLoop;
                }
            }
        }
        if (pkBest == 0)
            return;
        pkMesh->Remove(pkBest->m_i04, pkBest->m_i08, pkBest->m_i00);
        pkBest->m_uiLength = 0;
        for (unsigned int i = 0; i < pkBest->m_uiLinks; ++i)
        {
            Link_0054b1a0* pkLink = pkBest->m_apkLinks[i];
            if (pkLink->m_pkFirst == pkBest)
                pkLink->m_pkFirst = 0;
            if (pkLink->m_pkSecond == pkBest)
                pkLink->m_pkSecond = 0;
        }
    }
}
