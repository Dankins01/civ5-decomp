// c5d-cflags: -/arch:SSE2
// Sets a Miles stream's orientation from game-space face and up vectors (y and z swapped),
// through the sample that plays the stream.

extern "C" __declspec(dllimport) void* __stdcall AIL_stream_sample_handle(void* stream);
extern "C" __declspec(dllimport) void __stdcall AIL_set_sample_3D_orientation(void* sample,
    float faceX, float faceY, float faceZ, float upX, float upY, float upZ);

// src: GUESS (confidence: low)
struct Vec3_008891e0
{
    float x;
    float y;
    float z;
};

// src: GUESS (confidence: medium) [0x00889220]
void SetStreamOrientation_00889220(void* stream, const Vec3_008891e0* face, const Vec3_008891e0* up)
{
    AIL_set_sample_3D_orientation(AIL_stream_sample_handle(stream),
        face->x, face->z, face->y, up->x, up->z, up->y);
}
