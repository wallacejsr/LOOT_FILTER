//Find
	HEADER_CG_STATE_CHECKER					= 206,

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
	HEADER_CG_LOOT_FILTER = 230,
#endif

//Find
	HEADER_GC_RESPOND_CHANNELSTATUS				= 210,

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
	HEADER_GC_LOOT_FILTER = 240,
#endif

//Find
typedef struct SPacketCGRefine
{
	...
} TPacketCGRefine;

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
typedef struct SPacketCGLootFilter
{
	BYTE		header;
	BYTE		settings[ELootFilter::LOOT_FILTER_SETTINGS_MAX];
} TPacketCGLootFilter;

typedef struct SPacketGCLootFilter
{
	BYTE		header;
	bool		enable;
	DWORD		vid;
} TPacketGCLootFilter;
#endif