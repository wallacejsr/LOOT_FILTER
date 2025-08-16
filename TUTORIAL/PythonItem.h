///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
#include <unordered_set>
#endif

//Find
		CItemData * GetNoGradeNameDataPtr(DWORD dwIndex);

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
		bool	IsLootFilteredItem(DWORD dwVID) const;
		void	InsertLootFilteredItem(DWORD dwVID);
		void	EraseLootFilteredItem(DWORD dwVID);
		void	ClearLootFilteredItems();
#endif

//Find
		std::vector<CItemData *> m_NoGradeNameItemData;

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
		std::unordered_set<DWORD> m_LootFilteredItemsSet;
#endif