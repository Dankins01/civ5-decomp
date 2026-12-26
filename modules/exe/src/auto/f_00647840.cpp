// c5d-cflags: -/EHsc -/GL
// Gets the list that belongs to a number, and makes an empty one if there is none (as std::map's operator[] does).
#include <map>
#include <vector>
// src: GUESS (confidence: low)
struct Item_00646f50
{
    // src: GUESS (confidence: low)
    Item_00646f50(const Item_00646f50& kOther);
    // src: GUESS (confidence: low)
    ~Item_00646f50();
    // src: GUESS (confidence: low)
    Item_00646f50& operator=(const Item_00646f50& kOther);
    // src: GUESS (confidence: low)
    int m_ai[4];
};
// src: GUESS (confidence: low)
struct Items_00646f50 : public std::vector<Item_00646f50>
{
};
// src: GUESS (confidence: low)
typedef std::map<unsigned int, Items_00646f50> ItemMap_00647840;

// Built in other files, so these are only declared here.
// src: LIB [0x00646060]
template <> void std::_Destroy_range<std::allocator<Item_00646f50> >(Item_00646f50*, Item_00646f50*,
                                                                     std::allocator<Item_00646f50>&,
                                                                             std::_Nonscalar_ptr_iterator_tag);
// src: LIB [0x006476d0]
template <> ItemMap_00647840::iterator std::_Tree<std::_Tmap_traits<unsigned int, Items_00646f50,
    std::less<unsigned int>, std::allocator<std::pair<const unsigned int, Items_00646f50> >,
        false> >::insert(const_iterator, const value_type&);

// A list that is still empty, and so has nothing to give back.
// src: GUESS (confidence: low)
struct NoItems_00647840
{
    // src: GUESS (confidence: low)
    NoItems_00647840() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pkFirst;  // src: GUESS (confidence: low)
    void* m_pkLast;  // src: GUESS (confidence: low)
    void* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00647840
{
    // src: GUESS (confidence: low) [0x00646b60]
    Entry_00647840(const unsigned int& uiKey, const NoItems_00647840& kItems);
    unsigned int m_uiKey;  // src: GUESS (confidence: low)
    Items_00646f50 m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lists_00647840 : public ItemMap_00647840
{
public:
    // src: GUESS (confidence: low) [0x00647840]
    Items_00646f50& Get(const unsigned int& uiKey);
};

Items_00646f50& Lists_00647840::Get(const unsigned int& uiKey)
{
    iterator it = lower_bound(uiKey);
    if (it == end() || uiKey < it->first)
        it = insert(it, (const value_type&)Entry_00647840(uiKey, NoItems_00647840()));
    return it->second;
}
