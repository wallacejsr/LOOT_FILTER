//Find
		bool SendSelectItemPacket(DWORD dwItemPos);

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
		bool SendLootFilterPacket(BYTE(&settings)[ELootFilter::LOOT_FILTER_SETTINGS_MAX]);
		bool RecvLootFilterPacket();
#endif