//Find
#ifdef ENABLE_ENERGY_SYSTEM
	PyModule_AddIntConstant(poModule, "ENABLE_ENERGY_SYSTEM",	1);
#else
	PyModule_AddIntConstant(poModule, "ENABLE_ENERGY_SYSTEM",	0);
#endif

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
	PyModule_AddIntConstant(poModule, "__BL_OFFICIAL_LOOT_FILTER__", true);
#else
	PyModule_AddIntConstant(poModule, "__BL_OFFICIAL_LOOT_FILTER__", false);
#endif

#if defined(ENABLE_PREMIUM_LOOT_FILTER)
	PyModule_AddIntConstant(poModule, "ENABLE_PREMIUM_LOOT_FILTER", true);
#else
	PyModule_AddIntConstant(poModule, "ENABLE_PREMIUM_LOOT_FILTER", false);
#endif