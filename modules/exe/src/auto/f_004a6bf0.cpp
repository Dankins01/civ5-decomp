// c5d-cflags: -/EHsc -/GL
// Puts every one of the game's own database files on the list of files to load, in the order they are loaded.
#include <vector>

// src: GUESS (confidence: low)
struct Path_004a6bf0
{
    char m_ac[0x218];
};
// src: LIB [0x004a6730]
template <> void std::vector<Path_004a6bf0>::reserve(size_type nCount);
// src: GUESS (confidence: low) [0x004a6b90]
void AddFile_004a6bf0(std::vector<Path_004a6bf0>& kFiles, const char* szName);

// src: GUESS (confidence: low) [0x004a6bf0]
void AddGameFiles_004a6bf0(std::vector<Path_004a6bf0>& kFiles)
{
    kFiles.reserve(kFiles.size() + 111);
    AddFile_004a6bf0(kFiles, "GlobalDefines.xml");
    AddFile_004a6bf0(kFiles, "GlobalAIDefines.xml");
    AddFile_004a6bf0(kFiles, "GlobalDiplomacyAIDefines.xml");
    AddFile_004a6bf0(kFiles, "CIV5AICityStrategies.xml");
    AddFile_004a6bf0(kFiles, "CIV5AIGrandStrategies.xml");
    AddFile_004a6bf0(kFiles, "CIV5AIEconomicStrategies.xml");
    AddFile_004a6bf0(kFiles, "CIV5AIMilitaryStrategies.xml");
    AddFile_004a6bf0(kFiles, "CIV5CitySpecializations.xml");
    AddFile_004a6bf0(kFiles, "CIV5TacticalMoves.xml");
    AddFile_004a6bf0(kFiles, "CIV5Attitudes.xml");
    AddFile_004a6bf0(kFiles, "CIV5Calendars.xml");
    AddFile_004a6bf0(kFiles, "CIV5CitySizes.xml");
    AddFile_004a6bf0(kFiles, "CIV5Concepts.xml");
    AddFile_004a6bf0(kFiles, "CIV5Contacts.xml");
    AddFile_004a6bf0(kFiles, "CIV5DenialInfos.xml");
    AddFile_004a6bf0(kFiles, "CIV5Domains.xml");
    AddFile_004a6bf0(kFiles, "CIV5InvisibleInfos.xml");
    AddFile_004a6bf0(kFiles, "CIV5MajorCivApproachTypes.xml");
    AddFile_004a6bf0(kFiles, "CIV5MemoryInfos.xml");
    AddFile_004a6bf0(kFiles, "CIV5MinorCivApproachTypes.xml");
    AddFile_004a6bf0(kFiles, "CIV5MinorCivTraits.xml");
    AddFile_004a6bf0(kFiles, "CIV5Months.xml");
    AddFile_004a6bf0(kFiles, "CIV5Seasons.xml");
    AddFile_004a6bf0(kFiles, "CIV5UnitAIInfos.xml");
    AddFile_004a6bf0(kFiles, "CIV5UnitCombatInfos.xml");
    AddFile_004a6bf0(kFiles, "CIV5BuildingClasses.xml");
    AddFile_004a6bf0(kFiles, "CIV5Buildings.xml");
    AddFile_004a6bf0(kFiles, "CIV5Civilizations.xml");
    AddFile_004a6bf0(kFiles, "CIV5MinorCivilizations.xml");
    AddFile_004a6bf0(kFiles, "CIV5Regions.xml");
    AddFile_004a6bf0(kFiles, "CIV5Traits.xml");
    AddFile_004a6bf0(kFiles, "CIV5Diplomacy_Responses.xml");
    AddFile_004a6bf0(kFiles, "CIV5ArtStyleTypes.xml");
    AddFile_004a6bf0(kFiles, "CIV5Climates.xml");
    AddFile_004a6bf0(kFiles, "CIV5Cursors.xml");
    AddFile_004a6bf0(kFiles, "CIV5EmphasizeInfos.xml");
    AddFile_004a6bf0(kFiles, "CIV5Eras.xml");
    AddFile_004a6bf0(kFiles, "CIV5Flavors.xml");
    AddFile_004a6bf0(kFiles, "CIV5GameOptions.xml");
    AddFile_004a6bf0(kFiles, "CIV5GameSpeeds.xml");
    AddFile_004a6bf0(kFiles, "CIV5HandicapInfos.xml");
    AddFile_004a6bf0(kFiles, "CIV5HurryInfos.xml");
    AddFile_004a6bf0(kFiles, "CIV5IconFontMapping.xml");
    AddFile_004a6bf0(kFiles, "CIV5IconTextureAtlases.xml");
    AddFile_004a6bf0(kFiles, "CIV5MultiplayerOptions.xml");
    AddFile_004a6bf0(kFiles, "CIV5PlayerOptions.xml");
    AddFile_004a6bf0(kFiles, "CIV5Policies.xml");
    AddFile_004a6bf0(kFiles, "CIV5PolicyBranchTypes.xml");
    AddFile_004a6bf0(kFiles, "CIV5Processes.xml");
    AddFile_004a6bf0(kFiles, "CIV5Projects.xml");
    AddFile_004a6bf0(kFiles, "CIV5Replays.xml");
    AddFile_004a6bf0(kFiles, "CIV5SeaLevels.xml");
    AddFile_004a6bf0(kFiles, "CIV5SmallAwards.xml");
    AddFile_004a6bf0(kFiles, "CIV5Specialists.xml");
    AddFile_004a6bf0(kFiles, "CIV5Trades.xml");
    AddFile_004a6bf0(kFiles, "CIV5TurnTimers.xml");
    AddFile_004a6bf0(kFiles, "CIV5GoodyHuts.xml");
    AddFile_004a6bf0(kFiles, "CIV5Victories.xml");
    AddFile_004a6bf0(kFiles, "CIV5Votes.xml");
    AddFile_004a6bf0(kFiles, "CIV5VoteSources.xml");
    AddFile_004a6bf0(kFiles, "CIV5Worlds.xml");
    AddFile_004a6bf0(kFiles, "CIV5Colors.xml");
    AddFile_004a6bf0(kFiles, "CIV5InterfaceModes.xml");
    AddFile_004a6bf0(kFiles, "CIV5PlayerColors.xml");
    AddFile_004a6bf0(kFiles, "CIV5LeaderTables.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Alexander.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Askia.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Augustus.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Barbarian.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Bismark.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Catherine.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Darius.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Elizabeth.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Gandhi.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_HarunAlRashid.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Hiawatha.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Montezuma.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Napoleon.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_OdaNobunaga.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Ramesses.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Ramkhamhaeng.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Suleiman.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_Washington.xml");
    AddFile_004a6bf0(kFiles, "CIV5Leader_WuZetian.xml");
    AddFile_004a6bf0(kFiles, "CIV5Routes.xml");
    AddFile_004a6bf0(kFiles, "Notifications.xml");
    AddFile_004a6bf0(kFiles, "CIV5Religions.xml");
    AddFile_004a6bf0(kFiles, "CIV5Beliefs.xml");
    AddFile_004a6bf0(kFiles, "CIV5Technologies.xml");
    AddFile_004a6bf0(kFiles, "CIV5Features.xml");
    AddFile_004a6bf0(kFiles, "CIV5Improvements.xml");
    AddFile_004a6bf0(kFiles, "CIV5Resources.xml");
    AddFile_004a6bf0(kFiles, "CIV5ResourceClasses.xml");
    AddFile_004a6bf0(kFiles, "CIV5Terrains.xml");
    AddFile_004a6bf0(kFiles, "CIV5Yields.xml");
    AddFile_004a6bf0(kFiles, "CIV5AnimationCategories.xml");
    AddFile_004a6bf0(kFiles, "CIV5AnimationPaths.xml");
    AddFile_004a6bf0(kFiles, "CIV5Automates.xml");
    AddFile_004a6bf0(kFiles, "CIV5Builds.xml");
    AddFile_004a6bf0(kFiles, "CIV5Commands.xml");
    AddFile_004a6bf0(kFiles, "CIV5Controls.xml");
    AddFile_004a6bf0(kFiles, "CIV5EntityEvents.xml");
    AddFile_004a6bf0(kFiles, "CIV5Missions.xml");
    AddFile_004a6bf0(kFiles, "Civ5MultiUnitFormations.xml");
    AddFile_004a6bf0(kFiles, "CIV5SpecialUnits.xml");
    AddFile_004a6bf0(kFiles, "CIV5UnitMovementRates.xml");
    AddFile_004a6bf0(kFiles, "CIV5Units.xml");
    AddFile_004a6bf0(kFiles, "CIV5UnitClasses.xml");
    AddFile_004a6bf0(kFiles, "CIV5UnitPromotions.xml");
    AddFile_004a6bf0(kFiles, "CIV5Resolutions.xml");
    AddFile_004a6bf0(kFiles, "UnitGameplay.xml");
}
