// c5d-cflags: -/EHsc
// Prepares the INSERT statements used to write unit art definitions into the database.
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
class UnitArtWriter_004a8380
{
public:
    // src: GUESS (confidence: low) [0x004a8380]
    UnitArtWriter_004a8380(Database::Connection* pDb);

    // src: GUESS (confidence: low)
    Database::Connection* m_pDb;                        // +0x000
    // src: GUESS (confidence: low)
    Database::Results m_kInsertUnitInfo;                // +0x004
    // src: GUESS (confidence: low)
    Database::Results m_kInsertUnitInfoMemberInfo;      // +0x044
    // src: GUESS (confidence: low)
    Database::Results m_kInsertUnitMemberInfo;          // +0x084
    // src: GUESS (confidence: low)
    Database::Results m_kInsertUnitMemberCombat;        // +0x0c4
    // src: GUESS (confidence: low)
    Database::Results m_kInsertUnitMemberCombatWeapon;  // +0x104
};

UnitArtWriter_004a8380::UnitArtWriter_004a8380(Database::Connection* pDb)
    : m_pDb(pDb)
    , m_kInsertUnitInfo(0)
    , m_kInsertUnitInfoMemberInfo(0)
    , m_kInsertUnitMemberInfo(0)
    , m_kInsertUnitMemberCombat(0)
    , m_kInsertUnitMemberCombatWeapon(0)
{
    m_pDb->Execute(m_kInsertUnitInfo,
        "INSERT INTO ArtDefine_UnitInfos(Type, DamageStates, Formation, UnitFlagAtlas, UnitFlagIconOffset, IconAtlas, PortraitIndex) VALUES (?, ?, ?, ?, ?, ?, ?);", -1);
    m_pDb->Execute(m_kInsertUnitInfoMemberInfo,
        "INSERT INTO ArtDefine_UnitInfoMemberInfos(UnitInfoType, UnitMemberInfoType, NumMembers) VALUES (?, ?, ?);", -1);
    m_pDb->Execute(m_kInsertUnitMemberInfo,
        "INSERT INTO ArtDefine_UnitMemberInfos(Type, Scale, ZOffset, Domain, Model, MaterialTypeTag, MaterialTypeSoundOverrideTag) VALUES(?,?,?,?,?,?,?);", -1);
    m_pDb->Execute(m_kInsertUnitMemberCombat,
        "INSERT INTO ArtDefine_UnitMemberCombats (UnitMemberType, EnableActions, DisableActions, MoveRadius, ShortMoveRadius, ChargeRadius, AttackRadius, RangedAttackRadius, MoveRate, ShortMoveRate, TurnRateMin, TurnRateMax, TurnFacingRateMin, TurnFacingRateMax, RollRateMin, RollRateMax, PitchRateMin, PitchRateMax, LOSRadiusScale, TargetRadius, TargetHeight, HasShortRangedAttack, HasLongRangedAttack, HasLeftRightAttack, HasStationaryMelee, HasStationaryRangedAttack, HasRefaceAfterCombat, ReformBeforeCombat, HasIndependentWeaponFacing, HasOpponentTracking, HasCollisionAttack, AttackAltitude, AltitudeDecelerationDistance, OnlyTurnInMovementActions, RushAttackFormation, LastToDie) VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?);", -1);
    m_pDb->Execute(m_kInsertUnitMemberCombatWeapon,
        "INSERT INTO ArtDefine_UnitMemberCombatWeapons(UnitMemberType, \"Index\", SubIndex, ID, VisKillStrengthMin, VisKillStrengthMax, ProjectileSpeed, ProjectileTurnRateMin, ProjectileTurnRateMax, HitEffect, HitEffectScale, HitRadius, ProjectileChildEffectScale, AreaDamageDelay, ContinuousFire, WaitForEffectCompletion, TargetGround, IsDropped, WeaponTypeTag, WeaponTypeSoundOverrideTag, MissTargetSlopRadius) VALUES (?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)", -1);
}
