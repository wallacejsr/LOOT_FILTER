//Find
			case HEADER_GC_DEAD:
				ret = RecvDeadPacket();
				break;

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
			case HEADER_GC_LOOT_FILTER:
				ret = RecvLootFilterPacket();
				break;
#endif

//Find
bool CPythonNetworkStream::SendSelectItemPacket(DWORD dwItemPos)
{
	...
}

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
bool CPythonNetworkStream::SendLootFilterPacket(BYTE(&settings)[ELootFilter::LOOT_FILTER_SETTINGS_MAX])
{
	TPacketCGLootFilter p;
	p.header = HEADER_CG_LOOT_FILTER;
	memcpy(p.settings, settings, sizeof(p.settings));

	if (!Send(sizeof(p), &p))
		return false;

	return SendSequence();
}

bool CPythonNetworkStream::RecvLootFilterPacket()
{
	TPacketGCLootFilter p;
	if (!Recv(sizeof(p), &p))
		return false;

	if (p.enable)
		PyCallClassMemberFunc(m_apoPhaseWnd[PHASE_WINDOW_GAME], "LootingSystemProcess", Py_BuildValue("()"));
	else
		CPythonItem::Instance().InsertLootFilteredItem(p.vid);

	return true;
}
#endif
