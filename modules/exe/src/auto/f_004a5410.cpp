// c5d-cflags: -/EHsc -/GL
// Puts the landmarks of a file into the database.
#include <string.h>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: EXE [0x00943060]
extern const char g_szLandmarkArtInfos_00943060[];
// src: EXE [0x00943074]
extern const char g_szLandmarkArtInfo_00943074[];
// src: EXE [0x00943084]
extern const char g_szEra_00943084[];
// src: EXE [0x00943124]
extern const char g_szImprovementType_00943124[];
// src: EXE [0x00943134]
extern const char g_szResourceType_00943134[];
// src: EXE [0x00943144]
extern const char g_szState_00943144[];
// src: EXE [0x0094314c]
extern const char g_szfScale_0094314c[];
// src: EXE [0x00943154]
extern const char g_szFXSXML_00943154[];
// src: EXE [0x0094315c]
extern const char g_szLayoutHandler_0094315c[];
// src: EXE [0x0094316c]
extern const char g_szbTerrainContour_0094316c[];
// src: EXE [0x0094317c]
extern const char g_szTech_0094317c[];
// src: EXE [0x00943184]
extern const char g_szTrue_00943184[];
// src: EXE [0x0094318c]
extern const char g_szLandmarkArtInfo_0094318c[];

// src: GUESS (confidence: low)
class XmlNode_004a5200
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_004a5200();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_004a5200();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_004a5200* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool NextSibling(XmlNode_004a5200* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a270]
    bool ReadFloat(float* pfValue);
    // src: GUESS (confidence: low) [0x0047a400]
    bool GetAscii(const char** pszText, unsigned int* puiLength);

    int m_ai00[2];
};

// src: GUESS (confidence: low)
class XmlCursor_004a5200 : public XmlNode_004a5200
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlCursor_004a5200();
};
class XmlDocument_004fed30;
// src: GUESS (confidence: low) [0x00626710]
bool FindElement_00626710(XmlNode_004a5200* pkNode, const XmlDocument_004fed30* pkDocument, const char* szName,
                          const char* szParent);
__forceinline bool ReadText(const XmlNode_004a5200& kNode, const char* szName, unsigned int uiName,
                            const char** pszText, unsigned int* puiLength)
{
    XmlNode_004a5200 kChild;
    if (kNode.FirstChild(&kChild, szName, uiName))
        return kChild.GetAscii(pszText, puiLength);
    return false;
}
__forceinline bool ReadNumber(const XmlNode_004a5200& kNode, const char* szName, unsigned int uiName, float* pfValue)
{
    XmlNode_004a5200 kChild;
    if (kNode.FirstChild(&kChild, szName, uiName))
        return kChild.ReadFloat(pfValue);
    return false;
}
// src: GUESS (confidence: low) [0x004a5410]
bool ReadLandmarks_004a5410(Database::Connection* pConnection, XmlDocument_004fed30& kDocument)
{
    XmlCursor_004a5200 kArt;
    if (FindElement_00626710(&kArt, &kDocument, g_szLandmarkArtInfo_00943074, g_szLandmarkArtInfos_00943060))
    {
        Database::Results kInsert(0);
        if (pConnection->Execute(kInsert, "INSERT INTO ArtDefine_Landmarks(ImprovementType, ResourceType, Era, State, Scale, Model, LayoutHandler, TerrainContour, Tech) VALUES(?,?,?,?,?,?,?,?,?);", -1))
        {
            do
            {
                const char* szImprovement = 0;
                const char* szResource = 0;
                const char* szEra = 0;
                const char* szState = 0;
                const char* szModel = 0;
                const char* szLayout = 0;
                const char* szContour = 0;
                const char* szTech = 0;
                unsigned int uiImprovement;
                unsigned int uiResource;
                unsigned int uiEra;
                unsigned int uiState;
                unsigned int uiModel;
                unsigned int uiLayout;
                unsigned int uiContour;
                unsigned int uiTech;
                float fScale = 0.0f;
                ReadText(kArt, g_szImprovementType_00943124, 15, &szImprovement, &uiImprovement);
                ReadText(kArt, g_szResourceType_00943134, 12, &szResource, &uiResource);
                ReadText(kArt, g_szEra_00943084, 3, &szEra, &uiEra);
                ReadText(kArt, g_szState_00943144, 5, &szState, &uiState);
                ReadNumber(kArt, g_szfScale_0094314c, 6, &fScale);
                ReadText(kArt, g_szFXSXML_00943154, 6, &szModel, &uiModel);
                ReadText(kArt, g_szLayoutHandler_0094315c, 13, &szLayout, &uiLayout);
                ReadText(kArt, g_szbTerrainContour_0094316c, 15, &szContour, &uiContour);
                ReadText(kArt, g_szTech_0094317c, 4, &szTech, &uiTech);
                bool bContour = false;
                if (szContour != 0 && uiContour > 0)
                    bContour = _strnicmp(szContour, g_szTrue_00943184, uiContour) == 0;
                kInsert.Bind(1, szImprovement, uiImprovement, false);
                kInsert.Bind(2, szResource, uiResource, false);
                kInsert.Bind(3, szEra, uiEra, false);
                kInsert.Bind(4, szState, uiState, false);
                kInsert.Bind(5, fScale);
                kInsert.Bind(6, szModel, uiModel, false);
                kInsert.Bind(7, szLayout, uiLayout, false);
                kInsert.Bind(8, (int)bContour);
                if (szTech != 0 && uiTech != 0)
                    kInsert.Bind(9, szTech, uiTech, false);
                kInsert.Execute();
                kInsert.Reset();
            } while (kArt.NextSibling(&kArt, g_szLandmarkArtInfo_0094318c, 15));
        }
    }
    return false;
}
