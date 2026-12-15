// Sets how loud one sound plays on each speaker: starts from silence on all nine Miles speakers, then
// sets the level of each listed speaker, and hands the table to the sample.

extern "C" {
// Miles Sound System: AIL_set_sample_channel_levels(sample, source speakers, destination speakers,
// levels, count).
// src: LIB
__declspec(dllimport) void __stdcall AIL_set_sample_channel_levels(void* hSample, const int* piSource,
    const int* piDest, const float* pfLevels, int iCount);
}

// The sound system of f_00886210.cpp.
// src: GUESS (confidence: low)
class SoundSystem_00886210
{
public:
    // src: GUESS (confidence: low) [0x00886210]
    void* GetSampleHandle(int iType, int iIndex);

    // src: GUESS (confidence: low) [0x00887a80]
    bool SetSpeakerLevels(int iType, int iIndex, const int* piSpeakers, const float* pfLevels, int iCount);
};

bool SoundSystem_00886210::SetSpeakerLevels(int iType, int iIndex, const int* piSpeakers, const float* pfLevels, int iCount)
{
    void* hSample = GetSampleHandle(iType, iIndex);
    if (hSample == 0)
        return false;

    int aiSource[9] = { 0, 0, 0, 0, 0, 0, 0, 0, 0 };
    int aiDest[9] = { 0, 1, 2, 3, 4, 5, 6, 7, 8 };
    float afLevels[9] = { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f };
    for (int i = 0; i < iCount; ++i)
        afLevels[piSpeakers[i]] = pfLevels[i];

    AIL_set_sample_channel_levels(hSample, aiSource, aiDest, afLevels, 9);
    return true;
}
