// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: string
#define CVGAMEDATABASE_API __declspec(dllexport)
#include <stdlib.h>
#include <string.h>
#include <algorithm>
#include <sstream>
#include <list>
#include "Database/XMLSerializer.h"
#undef CVGAMEDATABASE_BUILD
#include "Database/Connection.h"
#include "Database/Results.h"
#include "Database/ResultsCache.h"
#include "XmlElement_10076390.h"
#include "Unk_10078b48.h"

// src: GUESS (confidence: high) [0x10001b20]
int Sprintf512_10001b20(char* dst, const char* fmt, ...);
// src: GUESS 0x10071b10 (confidence: high)
int FormatBuf_10071b10(char* dst, const char* fmt, ...);

// src: GUESS (confidence: low)
struct XMLSerializer_10071ea0 {
    // src: GUESS (confidence: high) [0x10071ea0]
    void SetError(const char* szError);
    // src: GUESS (confidence: medium) [0x10071580]
    int ClassifyNumberString(const char* szStr, unsigned int uiLen);
};

// src: GUESS (confidence: low)
class Host_100084d0 {
public:
    // src: GUESS 0x100084d0 (confidence: high)
    bool CallSlot1(void* a, void* b);
};

// src: GUESS (confidence: low)
struct Handle_1000a4a0;
// src: GUESS (confidence: low)
class Cursor_1000a4a0 {
public:
    // src: GUESS 0x1000a4a0 (confidence: high)
    bool Step20(Handle_1000a4a0* out);
};

// src: GUESS (confidence: low)
struct Handle_1000a410;
// src: GUESS (confidence: low)
class Cursor_1000a410 {
public:
    // src: GUESS 0x1000a410 (confidence: high)
    bool NextWithParent(Handle_1000a410* out);
};

// src: GUESS (confidence: low)
class Tree_1000ad40 {
public:
    // src: GUESS 0x1000ad40 (confidence: medium)
    int CountNodes(int depth) const;
};

// src: GUESS (confidence: low)
struct XmlDoc_1000a470 {
    // src: GUESS 0x1000a470 (confidence: medium)
    int CountNodes();
};

namespace Database {

void XMLSerializer::AddPackageTagColumn(std::stringstream* pColumns, std::list<std::string>& values,
    const char* szTableName, unsigned int uiTableNameLength) {
    if (m_packageTagList.size() == 0) {
        return;
    }
    for (std::list<std::string>::iterator it = m_packageTagList.begin();
         it != m_packageTagList.end(); ++it) {
        if (it->compare(0, it->length(), szTableName, uiTableNameLength) == 0) {
            std::ostream* pOut = pColumns;
            *pOut << ", 'PackageID'";
            values.push_back(m_strPackageTag);
            return;
        }
    }
}


bool XMLSerializer::ReadRow(XmlElement_10076390* pRow, ResultsCache& kCache, const char* szTable, unsigned int uiTableLength, int iConflict) {
    std::string strTable(szTable, uiTableLength);
    std::string strInsert;
    switch (iConflict) {
    case 1:
        strInsert = "insert or abort into ";
        break;
    case 2:
        strInsert = "insert or ignore into ";
        break;
    case 3:
        strInsert = "insert or replace into ";
        break;
    default:
        strInsert = "insert into ";
        break;
    }
    strInsert.append(strTable);
    std::string strEmptyKey("Empty");
    strEmptyKey.append(strTable);

    std::stringstream ss;
    std::list<std::string> columns;
    std::list<std::string> values;
    ss << "(";

    Unk_10078b48 kAttr;
    if (reinterpret_cast<Cursor_1000a4a0*>(pRow)->Step20(reinterpret_cast<Handle_1000a4a0*>(&kAttr))) {
        bool bMore;
        do {
            const char* szName;
            unsigned int uiNameLength;
            const char* szValue;
            unsigned int uiValueLength;
            reinterpret_cast<XmlElement_10076390*>(&kAttr)->Name(&szName, &uiNameLength);
            reinterpret_cast<Host_100084d0*>(&kAttr)->CallSlot1(&szValue, &uiValueLength);
            if (_strnicmp(szValue, "true", 4) == 0) {
                std::string strValue("1");
                values.push_back(strValue);
            } else if (_strnicmp(szValue, "false", 5) == 0) {
                std::string strValue("0");
                values.push_back(strValue);
            } else {
                std::string strValue(szValue, uiValueLength);
                unsigned int uiPos = strValue.find('\'', 0);
                while (uiPos != std::string::npos) {
                    strValue.replace(uiPos, 1, "''");
                    uiPos = strValue.find('\'', uiPos + 2);
                }
                values.push_back(strValue);
            }
            std::string strName(szName, uiNameLength);
            if (std::find(columns.begin(), columns.end(), strName) != columns.end()) {
                std::string strValue(szValue, uiValueLength);
                char szMessage[512];
                Sprintf512_10001b20(szMessage, "Duplicate column names detected in <Row>. Name: %s, Value: %s",
                    strName.c_str(), strValue.c_str());
                reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError(szMessage);
                m_db.LogError(m_szErrorMessage);
                return false;
            }
            ss << "'" << strName << "'";
            columns.push_back(strName);
            bMore = reinterpret_cast<Cursor_1000a410*>(&kAttr)->NextWithParent(reinterpret_cast<Handle_1000a410*>(&kAttr));
            if (bMore) {
                ss << ", ";
            }
        } while (bMore);
        if ((unsigned int)reinterpret_cast<Tree_1000ad40*>(pRow)->CountNodes(1) > 0) {
            ss << ", ";
        }
    }

    XmlElement_10076390 kChild;
    if (pRow->FirstChild(&kChild)) {
    bool bMore;
    do {
        const char* szName;
        unsigned int uiNameLength;
        const char* szValue;
        unsigned int uiValueLength;
        kChild.Name(&szName, &uiNameLength);
        reinterpret_cast<Host_100084d0*>(&kChild)->CallSlot1(&szValue, &uiValueLength);
        if (_strnicmp(szValue, "true", 4) == 0) {
            std::string strValue("1");
            values.push_back(strValue);
        } else if (_strnicmp(szValue, "false", 5) == 0) {
            std::string strValue("0");
            values.push_back(strValue);
        } else {
            std::string strValue(szValue, uiValueLength);
            values.push_back(strValue);
        }
        std::string strName(szName, uiNameLength);
        if (std::find(columns.begin(), columns.end(), strName) != columns.end()) {
            std::string strValue(szValue, uiValueLength);
            char szMessage[512];
            Sprintf512_10001b20(szMessage, "Duplicate column names detected in <Row>. Name: %s, Value: %s",
                strName.c_str(), strValue.c_str());
            reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError(szMessage);
            m_db.LogError(m_szErrorMessage);
            return false;
        }
        ss << "'" << strName << "'";
        columns.push_back(strName);
        bMore = kChild.NextSibling(&kChild);
        if (bMore) {
            ss << ", ";
        } else {
            AddPackageTagColumn(&ss, values, szTable, uiTableLength);
        }
    } while (bMore);
    }
    ss << ")";

    if (reinterpret_cast<Tree_1000ad40*>(pRow)->CountNodes(1) == 0 &&
        reinterpret_cast<XmlDoc_1000a470*>(pRow)->CountNodes() == 0) {
        Results* pResults = kCache.Get(strEmptyKey);
        if (pResults == NULL) {
            {
                std::string strSQL = strInsert + " default values;";
                pResults = kCache.Prepare(strEmptyKey, strSQL.c_str(), -1);
            }
            if (pResults == NULL) {
                return false;
            }
        }
        if (!pResults->Step()) {
            return false;
        }
        if (!pResults->Reset()) {
            return false;
        }
    } else {

    std::string strKey = strInsert + ss.str();
    Results* pResults = kCache.Get(strKey);
    if (pResults == NULL) {
        {
            std::stringstream ssSQL;
            ssSQL << strInsert << ss.str() << " values (";
            for (unsigned int i = 0; i < values.size() - 1; ++i) {
                ssSQL << "?, ";
            }
            ssSQL << "?);";
            pResults = kCache.Prepare(strKey, ssSQL.str().c_str(), -1);
        }
        if (pResults == NULL) {
            return false;
        }
    }

    int iColumn = 1;
    for (std::list<std::string>::iterator it = values.begin(); it != values.end(); ++it) {
        const char* szValue = it->c_str();
        switch (reinterpret_cast<XMLSerializer_10071ea0*>(this)->ClassifyNumberString(szValue, it->size())) {
        case 1:
            if (!pResults->Bind(iColumn, szValue, true)) {
                return false;
            }
            break;
        case 2:
            if (!pResults->Bind(iColumn, atoi(szValue))) {
                return false;
            }
            break;
        case 3:
            if (!pResults->Bind(iColumn, atof(szValue))) {
                return false;
            }
            break;
        default:
            if (!pResults->BindNULL(iColumn)) {
                return false;
            }
            break;
        }
        ++iColumn;
    }

    bool bResult;
    if (iConflict == 1) {
        bResult = pResults->TryExecute();
    } else {
        bResult = pResults->Execute();
    }
    if (!bResult) {
        std::string strValues;
        unsigned int i = 0;
        for (std::list<std::string>::iterator it = values.begin(); it != values.end(); ++it) {
            strValues += *it;
            if (i++ < values.size()) {
                strValues += ", ";
            }
        }
        char szMessage[4096];
        FormatBuf_10071b10(szMessage, "In XMLSerializer while inserting row into table %s with  values (%s).",
            strKey.c_str(), strValues.c_str());
        m_db.LogMessage(szMessage);
        return false;
    }

    if (iConflict == 1) {
        bResult = pResults->TryReset();
    } else {
        bResult = pResults->Reset();
    }
    if (!bResult) {
        return false;
    }
    }
    return true;
}

}  // namespace Database
