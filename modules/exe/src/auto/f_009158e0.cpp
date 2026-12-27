// c5d-cflags: -/GL
// c5d-review: the doubles in Sqrt, Sin and Cos are declared 8-byte aligned because the original functions align their stack,
// which nothing else in them asks for.
// Moves a model's matrix on by the root motion of its animations. The turn is an axis whose length is the angle. All but the
// last function are static, as the original passes their arguments in registers.

extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sqrt, sin, cos)

// Multiplies two 4x4 matrices whose last column is 0, 0, 0, 1; the best routine for the processor is picked at the start.
// src: GUESS (confidence: medium) [0x00b424a4]
extern void (__cdecl* g_pfnMultiply_009158e0)(float* pfResult, const float* pfLeft, const float* pfRight);

// src: GUESS (confidence: medium)
static __forceinline float Sqrt_009158e0(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}

// src: GUESS (confidence: medium)
static __forceinline float Sin_009158e0(float f)
{
    __declspec(align(8)) double d = sin((double)f);
    return (float)d;
}
// src: GUESS (confidence: medium)
static __forceinline float Cos_009158e0(float f)
{
    __declspec(align(8)) double d = cos((double)f);
    return (float)d;
}

// The 3x3 matrix of a turn around an axis of unit length.
// src: GUESS (confidence: medium) [0x00401280]
static void AxisAngleMatrix_009158e0(float* pfMatrix, float fAngle, const float* pfAxis)
{
    float fSin = Sin_009158e0(fAngle);
    float fCos = Cos_009158e0(fAngle);
    float fX = pfAxis[0];
    float fY = pfAxis[1];
    float fZ = pfAxis[2];
    float fXX = fX * fX;
    float fYY = fY * fY;
    float fZZ = fZ * fZ;
    pfMatrix[0] = (1.0f - fXX) * fCos + fXX;
    pfMatrix[1] = (1.0f - fCos) * fY * fX - fZ * fSin;
    pfMatrix[2] = (1.0f - fCos) * fZ * fX + fY * fSin;
    pfMatrix[3] = (1.0f - fCos) * fY * fX + fZ * fSin;
    pfMatrix[4] = (1.0f - fYY) * fCos + fYY;
    pfMatrix[5] = (1.0f - fCos) * fZ * fY - fX * fSin;
    pfMatrix[6] = (1.0f - fCos) * fZ * fX - fY * fSin;
    pfMatrix[7] = (1.0f - fCos) * fZ * fY + fX * fSin;
    pfMatrix[8] = (1.0f - fZZ) * fCos + fZZ;
}

// src: GUESS (confidence: medium) [0x004013c0]
static void CopyMatrix_009158e0(float* pfTo, const float* pfFrom)
{
    pfTo[0] = pfFrom[0];
    pfTo[1] = pfFrom[1];
    pfTo[2] = pfFrom[2];
    pfTo[3] = pfFrom[3];
    pfTo[4] = pfFrom[4];
    pfTo[5] = pfFrom[5];
    pfTo[6] = pfFrom[6];
    pfTo[7] = pfFrom[7];
    pfTo[8] = pfFrom[8];
    pfTo[9] = pfFrom[9];
    pfTo[10] = pfFrom[10];
    pfTo[11] = pfFrom[11];
    pfTo[12] = pfFrom[12];
    pfTo[13] = pfFrom[13];
    pfTo[14] = pfFrom[14];
    pfTo[15] = pfFrom[15];
}

// Puts a move and a turn before a model's matrix.
// src: GUESS (confidence: medium) [0x009158e0]
static void AddTransform_009158e0(const float* pfPlace, const float* pfTurn, float* pfModel, float* pfResult)
{
    float aafLocal[4][4];
    aafLocal[0][3] = aafLocal[1][3] = aafLocal[2][3] = 0.0f;
    aafLocal[3][3] = 1.0f;
    aafLocal[3][0] = pfPlace[0];
    aafLocal[3][1] = pfPlace[1];
    aafLocal[3][2] = pfPlace[2];
    float fAngle = Sqrt_009158e0(pfTurn[0] * pfTurn[0] + pfTurn[1] * pfTurn[1] + pfTurn[2] * pfTurn[2]);
    if (fAngle > 0.0f)
    {
        float afAxis[3];
        float fInverse = 1.0f / fAngle;
        afAxis[0] = pfTurn[0] * fInverse;
        afAxis[1] = pfTurn[1] * fInverse;
        afAxis[2] = pfTurn[2] * fInverse;
        float aafTurn[3][3];
        AxisAngleMatrix_009158e0(aafTurn[0], fAngle, afAxis);
        aafLocal[0][0] = aafTurn[0][0];
        aafLocal[0][1] = aafTurn[1][0];
        aafLocal[0][2] = aafTurn[2][0];
        aafLocal[1][0] = aafTurn[0][1];
        aafLocal[1][1] = aafTurn[1][1];
        aafLocal[1][2] = aafTurn[2][1];
        aafLocal[2][0] = aafTurn[0][2];
        aafLocal[2][1] = aafTurn[1][2];
        aafLocal[2][2] = aafTurn[2][2];
    }
    else
    {
        aafLocal[0][0] = aafLocal[1][1] = aafLocal[2][2] = 1.0f;
        aafLocal[0][1] = aafLocal[0][2] = aafLocal[1][0] = aafLocal[1][2] = aafLocal[2][0] = aafLocal[2][1] = 0.0f;
    }
    float afTemporary[16];
    if (pfResult == pfModel)
        pfResult = afTemporary;
    g_pfnMultiply_009158e0(pfResult, aafLocal[0], pfModel);
    if (pfResult == afTemporary)
        CopyMatrix_009158e0(pfModel, afTemporary);
}

// Granny's message function: kind, subsystem, file, line, format.
// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iType, int iOrigin, const char* szFile, int iLine, const char* szFormat, ...);

// The original holds a copy of each text for every use.
// "ModelMatrix4x4"
// src: EXE [0x00a12b00]
extern const char g_szModelMatrix_00a12b00[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a12b10]
extern const char g_szNotNullFormat_00a12b10[];
// "..\\granny_dag.cpp"
// src: EXE [0x00a12b30]
extern const char g_szFile_00a12b30[];
// "DestMatrix4x4"
// src: EXE [0x00a12b44]
extern const char g_szDestMatrix_00a12b44[];
// "%s is not allowed to be NULL"
// src: EXE [0x00a12b54]
extern const char g_szNotNullFormat_00a12b54[];
// "..\\granny_dag.cpp"
// src: EXE [0x00a12b74]
extern const char g_szFile_00a12b74[];

// How far a model moved and turned over a time.
// src: GUESS (confidence: medium) [0x00916080]
void GetRootMotion_009158e0(const void* pkModel, float fSeconds, float* pfPlace, float* pfTurn, bool bInverse);

// Moves a model's matrix on by what its animations moved the root.
// src: GUESS (confidence: medium) [0x009168d0]
static void UpdateMatrix_009158e0(const void* pkModel, float fSeconds, float* pfModel, float* pfResult, bool bInverse)
{
    if (!pfModel)
    {
        Report_00915270(3, 26, g_szFile_00a12b30, 1068, g_szNotNullFormat_00a12b10, g_szModelMatrix_00a12b00);
        return;
    }
    if (!pfResult)
    {
        Report_00915270(3, 26, g_szFile_00a12b74, 1069, g_szNotNullFormat_00a12b54, g_szDestMatrix_00a12b44);
        return;
    }
    float afPlace[3];
    float afTurn[3];
    GetRootMotion_009158e0(pkModel, fSeconds, afPlace, afTurn, bInverse);
    AddTransform_009158e0(afPlace, afTurn, pfModel, pfResult);
}

// The same, for callers outside the library.
// src: GUESS (confidence: medium) [0x0091fb30]
void UpdateModelMatrix_009158e0(const void* pkModel, float fSeconds, float* pfModel, float* pfResult, bool bInverse)
{
    UpdateMatrix_009158e0(pkModel, fSeconds, pfModel, pfResult, bInverse);
}
