//Find in void CPythonItem::DeleteAllItems()
	m_GroundItemInstanceMap.clear();

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
	ClearLootFilteredItems();
#endif

//Find in void CPythonItem::DeleteItem(DWORD dwVirtualID)
	CPythonTextTail::Instance().DeleteItemTextTail(dwVirtualID);

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
	EraseLootFilteredItem(dwVirtualID);
#endif

//Find in bool CPythonItem::GetCloseItem(const TPixelPosition & c_rPixelPosition, DWORD * pdwItemID, DWORD dwDistance)
		if (dwxDistance * dwxDistance + dwyDistance * dwyDistance < dwCloseItemDistance)

///Change
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
		if (!IsLootFilteredItem(i->first) && dwxDistance * dwxDistance + dwyDistance * dwyDistance < dwCloseItemDistance)
#else
		if (dwxDistance * dwxDistance + dwyDistance * dwyDistance < dwCloseItemDistance)
#endif

///Add new funcs
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
bool CPythonItem::IsLootFilteredItem(DWORD dwVID) const
{
	return m_LootFilteredItemsSet.end() != m_LootFilteredItemsSet.find(dwVID);
}

void CPythonItem::InsertLootFilteredItem(DWORD dwVID)
{
	m_LootFilteredItemsSet.insert(dwVID);
}

void CPythonItem::EraseLootFilteredItem(DWORD dwVID)
{
	m_LootFilteredItemsSet.erase(dwVID);
}

void CPythonItem::ClearLootFilteredItems()
{
	m_LootFilteredItemsSet.clear();
}
#endif