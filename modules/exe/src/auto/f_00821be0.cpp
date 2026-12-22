// c5d-cflags: -/arch:SSE2 -/GL
// Appends a set of parameters to the table that f_00821c40.cpp writes by id.
// src: GUESS (confidence: low)
struct Params_00821c40
{
    float a;
    float b;
    float c;
    float d;
    float e;
    float f;
};

// src: GUESS (confidence: low) [0x02ea0e28]
extern Params_00821c40 g_aParams_02ea0e28[65];

// src: GUESS (confidence: medium) [0x02ea1448]
extern int g_iParamsCount_02ea1448;

// src: GUESS (confidence: low) [0x00821be0]
int __stdcall AddParams_00821be0(const Params_00821c40* p)
{
    g_aParams_02ea0e28[g_iParamsCount_02ea1448].a = p->a;
    g_aParams_02ea0e28[g_iParamsCount_02ea1448].b = p->b;
    g_aParams_02ea0e28[g_iParamsCount_02ea1448].c = p->c;
    g_aParams_02ea0e28[g_iParamsCount_02ea1448].d = p->d;
    g_aParams_02ea0e28[g_iParamsCount_02ea1448].e = p->e;
    g_aParams_02ea0e28[g_iParamsCount_02ea1448].f = p->f;
    return ++g_iParamsCount_02ea1448;
}
