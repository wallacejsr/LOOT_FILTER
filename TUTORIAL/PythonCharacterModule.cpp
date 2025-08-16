// Search
	PyModule_AddIntConstant(poModule, "NEW_AFFECT_DRAGON_SOUL_DECK2",		CInstanceBase::NEW_AFFECT_DRAGON_SOUL_DECK2);

// Add below
#if defined(__BL_OFFICIAL_LOOT_FILTER__) && defined(ENABLE_PREMIUM_LOOT_FILTER)
	PyModule_AddIntConstant(poModule, "NEW_AFFECT_LOOTING_SYSTEM",			CInstanceBase::NEW_AFFECT_LOOTING_SYSTEM);
#endif