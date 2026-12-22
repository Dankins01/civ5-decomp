// Assignment for a unit member's combat art: every optional value, the three text fields, and the
// six weapons with their two variants.
#include <string.h>

// A value that is only used once something has set it.
// src: GUESS (confidence: low)
template <class T>
struct Optional_004a80f0
{
    bool m_bUnset;
    T m_value;
};

// src: GUESS (confidence: low)
struct UnitWeaponArt_004a80f0
{
    // src: GUESS (confidence: low) [0x004a7f30]
    UnitWeaponArt_004a80f0& operator=(const UnitWeaponArt_004a80f0& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0x45c];
};

// src: GUESS (confidence: low)
struct UnitCombatArt_004a80f0
{
    // src: GUESS (confidence: low) [0x004a80f0]
    UnitCombatArt_004a80f0& operator=(const UnitCombatArt_004a80f0& kOther);

    Optional_004a80f0<float> m_kMoveRadius;                    // 0x000  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kShortMoveRadius;               // 0x008  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kChargeRadius;                  // 0x010  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kAttackRadius;                  // 0x018  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kRangedAttackRadius;            // 0x020  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kMoveRate;                      // 0x028  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kShortMoveRate;                 // 0x030  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kTurnRateMin;                   // 0x038  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kTurnRateMax;                   // 0x040  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kTurnFacingRateMin;             // 0x048  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kTurnFacingRateMax;             // 0x050  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kRollRateMin;                   // 0x058  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kRollRateMax;                   // 0x060  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kPitchRateMin;                  // 0x068  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kPitchRateMax;                  // 0x070  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kLOSRadiusScale;                // 0x078  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kTargetRadius;                  // 0x080  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kTargetHeight;                  // 0x088  src: GUESS (confidence: medium)
    Optional_004a80f0<bool> m_kHasShortRangedAttack;           // 0x090  src: GUESS (confidence: medium)
    Optional_004a80f0<bool> m_kHasLongRangedAttack;            // 0x092  src: GUESS (confidence: medium)
    Optional_004a80f0<bool> m_kHasLeftRightAttack;             // 0x094  src: GUESS (confidence: medium)
    Optional_004a80f0<bool> m_kHasStationaryMelee;             // 0x096  src: GUESS (confidence: medium)
    Optional_004a80f0<bool> m_kHasStationaryRangedAttack;      // 0x098  src: GUESS (confidence: medium)
    Optional_004a80f0<bool> m_kHasIndependentWeaponFacing;     // 0x09a  src: GUESS (confidence: medium)
    Optional_004a80f0<bool> m_kHasCollisionAttack;             // 0x09c  src: GUESS (confidence: medium)
    Optional_004a80f0<bool> m_kHasRefaceAfterCombat;           // 0x09e  src: GUESS (confidence: medium)
    Optional_004a80f0<bool> m_kHasOpponentTracking;            // 0x0a0  src: GUESS (confidence: medium)
    Optional_004a80f0<bool> m_kOnlyTurnInMovementActions;      // 0x0a2  src: GUESS (confidence: medium)
    Optional_004a80f0<bool> m_kLastToDie;                      // 0x0a4  src: GUESS (confidence: medium)
    Optional_004a80f0<int> m_kReformBeforeCombat;     // 0x0a8  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kAttackAltitude;       // 0x0b0  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kAltitudeDecelerationDistance; // 0x0b8  src: GUESS (confidence: medium)
    char m_szRushAttackFormation[0x100];              // 0x0c0  src: GUESS (confidence: medium)
    char m_szEnableActions[0x200];                    // 0x1c0  src: GUESS (confidence: medium)
    char m_szDisableActions[0x200];                   // 0x3c0  src: GUESS (confidence: medium)
    Optional_004a80f0<float> m_kDeathRotationAmount;  // 0x5c0  src: GUESS (confidence: medium)
    UnitWeaponArt_004a80f0 m_aWeapons[6][2];          // 0x5c8  src: GUESS (confidence: medium)
};

UnitCombatArt_004a80f0& UnitCombatArt_004a80f0::operator=(const UnitCombatArt_004a80f0& kOther)
{
    m_kMoveRadius = kOther.m_kMoveRadius;
    m_kShortMoveRadius = kOther.m_kShortMoveRadius;
    m_kChargeRadius = kOther.m_kChargeRadius;
    m_kAttackRadius = kOther.m_kAttackRadius;
    m_kRangedAttackRadius = kOther.m_kRangedAttackRadius;
    m_kMoveRate = kOther.m_kMoveRate;
    m_kShortMoveRate = kOther.m_kShortMoveRate;
    m_kTurnRateMin = kOther.m_kTurnRateMin;
    m_kTurnRateMax = kOther.m_kTurnRateMax;
    m_kTurnFacingRateMin = kOther.m_kTurnFacingRateMin;
    m_kTurnFacingRateMax = kOther.m_kTurnFacingRateMax;
    m_kRollRateMin = kOther.m_kRollRateMin;
    m_kRollRateMax = kOther.m_kRollRateMax;
    m_kPitchRateMin = kOther.m_kPitchRateMin;
    m_kPitchRateMax = kOther.m_kPitchRateMax;
    m_kLOSRadiusScale = kOther.m_kLOSRadiusScale;
    m_kTargetRadius = kOther.m_kTargetRadius;
    m_kTargetHeight = kOther.m_kTargetHeight;
    m_kHasShortRangedAttack = kOther.m_kHasShortRangedAttack;
    m_kHasLongRangedAttack = kOther.m_kHasLongRangedAttack;
    m_kHasLeftRightAttack = kOther.m_kHasLeftRightAttack;
    m_kHasStationaryMelee = kOther.m_kHasStationaryMelee;
    m_kHasStationaryRangedAttack = kOther.m_kHasStationaryRangedAttack;
    m_kHasIndependentWeaponFacing = kOther.m_kHasIndependentWeaponFacing;
    m_kHasCollisionAttack = kOther.m_kHasCollisionAttack;
    m_kHasRefaceAfterCombat = kOther.m_kHasRefaceAfterCombat;
    m_kHasOpponentTracking = kOther.m_kHasOpponentTracking;
    m_kLastToDie = kOther.m_kLastToDie;
    m_kOnlyTurnInMovementActions = kOther.m_kOnlyTurnInMovementActions;
    m_kReformBeforeCombat = kOther.m_kReformBeforeCombat;
    m_kAttackAltitude = kOther.m_kAttackAltitude;
    m_kAltitudeDecelerationDistance = kOther.m_kAltitudeDecelerationDistance;
    m_kDeathRotationAmount = kOther.m_kDeathRotationAmount;
    strcpy(m_szRushAttackFormation, kOther.m_szRushAttackFormation);
    strcpy(m_szEnableActions, kOther.m_szEnableActions);
    strcpy(m_szDisableActions, kOther.m_szDisableActions);
    for (int i = 0; i < 6; ++i)
        for (int j = 0; j < 2; ++j)
            m_aWeapons[i][j] = kOther.m_aWeapons[i][j];
    return *this;
}