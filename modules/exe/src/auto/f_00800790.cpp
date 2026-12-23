// c5d-cflags: +/Od
// Gives every entry of a frame a value made by the given function, then does the frames below it.
// src: GUESS (confidence: low)
struct Entry_007fd4e0;
// src: GUESS (confidence: low)
struct Owner_007fd4e0;
// src: GUESS (confidence: low)
struct State_00897420;
// src: GUESS (confidence: low)
struct Frames_008a8480;

// src: GUESS (confidence: low) [0x007fd630]
void* GetField_008975a0(void** ppObject);
// src: GUESS (confidence: low) [0x007fd4e0]
int GetEntry_007fd4e0(Owner_007fd4e0* owner, int index, Entry_007fd4e0** out);
// src: GUESS (confidence: low) [0x007fdce0]
void SetField_00897c50(void** ppObject, void* pValue);
// src: GUESS (confidence: low) [0x007fd4b0]
int GetValue_00897420(const State_00897420* pState);
// src: GUESS (confidence: low) [0x00809440]
void ForEachFrame_00809440(int iFirst, Frames_008a8480* pFrames, int iSecond);

// src: GUESS (confidence: low) [0x00800790]
void HandleFrame_00800790(int iFirst, char* pData, int iSecond)
{
    Entry_007fd4e0* entry = 0;
    int index = 0;
    int unused = 0;
    int cnt = (int)GetField_008975a0((void**)pData);
    for (index = 0; index < cnt; index++)
    {
        GetEntry_007fd4e0((Owner_007fd4e0*)pData, index, &entry);
        if (entry)
            SetField_00897c50((void**)entry, ((void* (*)(Entry_007fd4e0*))iSecond)(entry));
    }
    int frames = GetValue_00897420((const State_00897420*)pData);
    if (frames)
        ForEachFrame_00809440(iFirst, (Frames_008a8480*)frames, iSecond);
}
