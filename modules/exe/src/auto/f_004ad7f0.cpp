// c5d-cflags: -/EHsc -/GL
// Gives the game the average of a per-slot setting over the filled and computer slots (or a default when
// there are none), then resets the network state; also unlocks achievement 0x4b when mods are active.
// src: GUESS (confidence: low)
class ModsDatabase_00408110
{
public:
    // src: GUESS (confidence: low) [0x00408110]
    bool HasActivatedMods();
};
// src: GUESS (confidence: low)
class Achievements_004a1450
{
public:
    // src: GUESS (confidence: low) [0x004a1450]
    bool Unlock(int iAchievement);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_pad000[0xabc];
    // src: GUESS (confidence: low)
    ModsDatabase_00408110 m_kMods;
    // src: GUESS (confidence: low)
    char m_padabd[0x45f];
    // src: GUESS (confidence: low)
    bool m_bf1c;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low)
    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    Achievements_004a1450 m_kAchievements;
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: GUESS (confidence: low) [0x007d12e0]
void ResetNetState_007d12e0();
// src: GUESS (confidence: low) [0x00799bc0]
void ResetHost_00799bc0();

// src: GUESS (confidence: low)
class Setup_004ad7f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v000() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v008() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v00c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v010() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v014() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v018() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v01c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v020() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v024() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v028() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v02c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v030() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v034() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v038() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v03c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v040() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v044() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v048() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v050() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v054() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v058() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v05c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v060() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v064() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v068() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v06c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v070() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v074() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v078() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v07c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v080() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v084() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v088() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v08c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v090() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v094() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v098() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v09c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0ac() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetB0(int iSlot) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0fc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v100() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v104() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v108() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v10c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v110() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v114() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v118() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v11c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v120() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v124() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v128() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v12c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v130() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v134() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v138() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v13c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v140() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v144() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v148() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v14c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v150() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v154() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v158() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v15c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v160() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v164() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v168() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v16c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v170() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v174() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v178() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v17c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v180() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v184() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v188() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v18c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v190() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v194() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v198() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v19c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1ac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1fc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v200() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v204() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v208() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v20c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v210() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v214() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v218() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v21c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v220() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v224() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v228() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v22c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v230() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v234() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v238() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v23c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v240() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v244() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v248() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v24c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v250() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v254() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v258() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v25c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v260() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v264() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v268() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v26c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v270() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v274() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v278() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v27c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v280() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v284() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v288() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v28c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v290() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v294() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v298() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v29c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2ac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f8() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotStatus(int iSlot) = 0;
};
// src: GUESS (confidence: low)
class Defaults_004ad7f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v000() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v008() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v00c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v010() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v014() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v018() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v01c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v020() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v024() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v028() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v02c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v030() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v034() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v038() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v03c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v040() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v044() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v048() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v050() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v054() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v058() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v05c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v060() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v064() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v068() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v06c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v070() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v074() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v078() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v07c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v080() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v084() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v088() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v08c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v090() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v094() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v098() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v09c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0ac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0fc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v100() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v104() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v108() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v10c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v110() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v114() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v118() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v11c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v120() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v124() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v128() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v12c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v130() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v134() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v138() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall Get13c() = 0;
};
// src: GUESS (confidence: low)
class Game_004ad7f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v000() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v008() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v00c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v010() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v014() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v018() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v01c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v020() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v024() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v028() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v02c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v030() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v034() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v038() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v03c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v040() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v044() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v048() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v050() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v054() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v058() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v05c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v060() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v064() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v068() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v06c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v070() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v074() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v078() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v07c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v080() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v084() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v088() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v08c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v090() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v094() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Set98(int iValue) = 0;
};
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    // src: GUESS (confidence: low)
    ~Handle_004455d0()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    Setup_004ad7f0* Detach()
    {
        Setup_004ad7f0* p = m_pObject;
        m_pObject = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    Setup_004ad7f0* operator->() const { return m_pObject; }
    // src: GUESS (confidence: low)
    Setup_004ad7f0* m_pObject;
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    Defaults_004ad7f0* Detach()
    {
        Defaults_004ad7f0* p = m_pObject;
        m_pObject = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    Defaults_004ad7f0* operator->() const { return m_pObject; }
    // src: GUESS (confidence: low)
    Defaults_004ad7f0* m_pObject;
};
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    // src: GUESS (confidence: low)
    ~Handle_0042c640()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    Game_004ad7f0* Detach()
    {
        Game_004ad7f0* p = m_pObject;
        m_pObject = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    Game_004ad7f0* operator->() const { return m_pObject; }
    // src: GUESS (confidence: low)
    Game_004ad7f0* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();

// src: GUESS (confidence: low)
static __forceinline void SetAverage_004ad7f0(Handle_004455d0& kSetup)
{
    int iSum = 0;
    int iCount = 0;
    for (int i = 0; i < 63; ++i)
    {
        int iStatus = kSetup->GetSlotStatus(i);
        if (iStatus == 3 || iStatus == 0)
        {
            iSum += kSetup->GetB0(i);
            ++iCount;
        }
    }
    int iAverage;
    if (iCount > 0)
        iAverage = iSum / iCount;
    else
        iAverage = MakeHandle_0066a390()->Get13c();
    Handle_0042c640 kGame = {CreateHandle_0042c640().Detach()};
    kGame->Set98(iAverage);
    ResetNetState_007d12e0();
    ResetHost_00799bc0();
}

// src: GUESS (confidence: low) [0x004ad7f0]
void PrepareGame_004ad7f0()
{
    Handle_004455d0 kSetup = {CreateHandle_004455d0().Detach()};
    if (g_pEngineOwner_0076c1c0->m_kMods.HasActivatedMods() && !g_pEngineOwner_0076c1c0->m_bf1c)
        g_netHost_02c712e4->m_kAchievements.Unlock(0x4b);
    SetAverage_004ad7f0(kSetup);
}
