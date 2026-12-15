// Works out how loud a 3D sound should be on each speaker. The emitter's position, facing
// and up vectors arrive in game space and are turned into Miles space in place (y and z
// swapped, as in f_00889220.cpp). The listener's position and orientation are read back
// from Miles, and AIL_calculate_3D_channel_levels does the rest.

// src: LIB
struct MSSVECTOR3D
{
    float x;
    float y;
    float z;
};

// src: LIB
struct MSS_SPEAKER;

// src: LIB
extern "C" __declspec(dllimport) void __stdcall AIL_listener_3D_orientation(void* dig,
    float* x_face, float* y_face, float* z_face, float* x_up, float* y_up, float* z_up);
// src: LIB
extern "C" __declspec(dllimport) void __stdcall AIL_listener_3D_position(void* dig,
    float* x, float* y, float* z);
// The last two parameters are passed as null here; their exact types in this Miles
// version are unknown (pushed as plain zeros, so not floats).
// src: LIB
extern "C" __declspec(dllimport) float __stdcall AIL_calculate_3D_channel_levels(void* dig,
    float* channel_levels, const MSS_SPEAKER** speaker_array,
    MSSVECTOR3D* src_pos, MSSVECTOR3D* src_face, MSSVECTOR3D* src_up,
    float src_inner_angle, float src_outer_angle, float src_outer_volume,
    float src_max_dist, float src_min_dist,
    MSSVECTOR3D* listen_pos, MSSVECTOR3D* listen_face, MSSVECTOR3D* listen_up,
    float rolloff_factor, const void* reserved1, const void* reserved2);

// A sound emitter's 3D settings.
// src: GUESS (confidence: low)
struct SoundEmitter_00888ab0
{
    MSSVECTOR3D m_kPosition;   // +0x00
    MSSVECTOR3D m_kFace;       // +0x0c
    MSSVECTOR3D m_kUp;         // +0x18
    float m_fInnerAngle;       // +0x24
    float m_fOuterAngle;       // +0x28
    float m_fOuterVolume;      // +0x2c
    float m_fMaxDist;          // +0x30
    float m_fMinDist;          // +0x34
    float m_fRolloff;          // +0x38
};

// src: GUESS (confidence: medium) [0x00888ab0]
float CalculateChannelLevels_00888ab0(void* dig, SoundEmitter_00888ab0* pEmitter, float* pfLevels)
{
    float fTemp = pEmitter->m_kPosition.y;
    pEmitter->m_kPosition.y = pEmitter->m_kPosition.z;
    pEmitter->m_kPosition.z = fTemp;
    fTemp = pEmitter->m_kFace.y;
    pEmitter->m_kFace.y = pEmitter->m_kFace.z;
    pEmitter->m_kFace.z = fTemp;
    fTemp = pEmitter->m_kUp.y;
    pEmitter->m_kUp.y = pEmitter->m_kUp.z;
    pEmitter->m_kUp.z = fTemp;

    MSSVECTOR3D kListenUp;
    MSSVECTOR3D kListenFace;
    MSSVECTOR3D kListenPos;
    AIL_listener_3D_orientation(dig, &kListenFace.x, &kListenFace.y, &kListenFace.z,
        &kListenUp.x, &kListenUp.y, &kListenUp.z);
    AIL_listener_3D_position(dig, &kListenPos.x, &kListenPos.y, &kListenPos.z);

    const MSS_SPEAKER* apSpeakers[9];
    return AIL_calculate_3D_channel_levels(dig, pfLevels, apSpeakers,
        &pEmitter->m_kPosition, &pEmitter->m_kFace, &pEmitter->m_kUp,
        pEmitter->m_fInnerAngle, pEmitter->m_fOuterAngle, pEmitter->m_fOuterVolume,
        pEmitter->m_fMaxDist, pEmitter->m_fMinDist,
        &kListenPos, &kListenFace, &kListenUp,
        pEmitter->m_fRolloff, 0, 0);
}
