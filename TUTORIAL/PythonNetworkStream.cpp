//Find
			Set(HEADER_GC_CHANGE_NAME, CNetworkPacketHeaderMap::TPacketType(sizeof(TPacketGCChangeName), STATIC_SIZE_PACKET));

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
			Set(HEADER_GC_LOOT_FILTER, CNetworkPacketHeaderMap::TPacketType(sizeof(TPacketGCLootFilter), STATIC_SIZE_PACKET));
#endif