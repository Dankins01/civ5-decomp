// c5d-cflags: -/EHsc
// FireWorks' debug operator new: type, file, line, pool and tag.
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);

// src: GUESS (confidence: low)
class Profiler_00776020 {
public:
    // src: GUESS (confidence: low) [0x00758360]
    Profiler_00776020();
private:
    int m_ai0[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00775fc0]
void SetProfiler_00776020(Profiler_00776020* pkProfiler);

// src: GUESS (confidence: low) [0x00776020]
void CreateProfiler_00776020()
{
    SetProfiler_00776020(new (1, ".\\App\\LuaSupport\\cvLuaProfilerLibrary.cpp", 243, 38, 0) Profiler_00776020);
}
