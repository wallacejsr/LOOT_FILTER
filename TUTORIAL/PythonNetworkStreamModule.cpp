//Find
PyObject* netRegisterErrorLog(PyObject* poSelf, PyObject* poArgs)
{
	...
}

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
#include "PythonItem.h"

PyObject* netSendLootingSettings(PyObject* poSelf, PyObject* poArgs)
{
	PyObject* poDict;
	if (!PyTuple_GetObject(poArgs, 0, &poDict))
		return Py_BuildValue("b", false);

	BYTE bSettings[ELootFilter::LOOT_FILTER_SETTINGS_MAX];
	memset(bSettings, 0, sizeof(bSettings));

	//WEAPON BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "weapon");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::WEAPON_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poRefineMin = PyDict_GetItemString(poTopic, "refine_min");
		if (poRefineMin)
			bSettings[ELootFilter::WEAPON_REFINE_MIN] = PyLong_AsLong(poRefineMin);

		PyObject* poRefineMax = PyDict_GetItemString(poTopic, "refine_max");
		if (poRefineMax)
			bSettings[ELootFilter::WEAPON_REFINE_MAX] = PyLong_AsLong(poRefineMax);

		PyObject* poWearingLevelMin = PyDict_GetItemString(poTopic, "wearing_level_min");
		if (poWearingLevelMin)
			bSettings[ELootFilter::WEAPON_WEARING_LEVEL_MIN] = PyLong_AsLong(poWearingLevelMin);

		PyObject* poWearingLevelMax = PyDict_GetItemString(poTopic, "wearing_level_max");
		if (poWearingLevelMax)
			bSettings[ELootFilter::WEAPON_WEARING_LEVEL_MAX] = PyLong_AsLong(poWearingLevelMax);

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::WEAPON_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::WEAPON_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::WEAPON_SELECT_DATA_JOB_WARRIOR + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//WEAPON END

	//ARMOR BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "armor");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::ARMOR_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poRefineMin = PyDict_GetItemString(poTopic, "refine_min");
		if (poRefineMin)
			bSettings[ELootFilter::ARMOR_REFINE_MIN] = PyLong_AsLong(poRefineMin);

		PyObject* poRefineMax = PyDict_GetItemString(poTopic, "refine_max");
		if (poRefineMax)
			bSettings[ELootFilter::ARMOR_REFINE_MAX] = PyLong_AsLong(poRefineMax);

		PyObject* poWearingLevelMin = PyDict_GetItemString(poTopic, "wearing_level_min");
		if (poWearingLevelMin)
			bSettings[ELootFilter::ARMOR_WEARING_LEVEL_MIN] = PyLong_AsLong(poWearingLevelMin);

		PyObject* poWearingLevelMax = PyDict_GetItemString(poTopic, "wearing_level_max");
		if (poWearingLevelMax)
			bSettings[ELootFilter::ARMOR_WEARING_LEVEL_MAX] = PyLong_AsLong(poWearingLevelMax);

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::ARMOR_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::ARMOR_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::ARMOR_SELECT_DATA_JOB_WARRIOR + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//ARMOR END

	//HEAD BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "head");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::HEAD_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poRefineMin = PyDict_GetItemString(poTopic, "refine_min");
		if (poRefineMin)
			bSettings[ELootFilter::HEAD_REFINE_MIN] = PyLong_AsLong(poRefineMin);

		PyObject* poRefineMax = PyDict_GetItemString(poTopic, "refine_max");
		if (poRefineMax)
			bSettings[ELootFilter::HEAD_REFINE_MAX] = PyLong_AsLong(poRefineMax);

		PyObject* poWearingLevelMin = PyDict_GetItemString(poTopic, "wearing_level_min");
		if (poWearingLevelMin)
			bSettings[ELootFilter::HEAD_WEARING_LEVEL_MIN] = PyLong_AsLong(poWearingLevelMin);

		PyObject* poWearingLevelMax = PyDict_GetItemString(poTopic, "wearing_level_max");
		if (poWearingLevelMax)
			bSettings[ELootFilter::HEAD_WEARING_LEVEL_MAX] = PyLong_AsLong(poWearingLevelMax);

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::HEAD_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::HEAD_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::HEAD_SELECT_DATA_JOB_WARRIOR + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//HEAD END

	//COMMON BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "common");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::COMMON_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poRefineMin = PyDict_GetItemString(poTopic, "refine_min");
		if (poRefineMin)
			bSettings[ELootFilter::COMMON_REFINE_MIN] = PyLong_AsLong(poRefineMin);

		PyObject* poRefineMax = PyDict_GetItemString(poTopic, "refine_max");
		if (poRefineMax)
			bSettings[ELootFilter::COMMON_REFINE_MAX] = PyLong_AsLong(poRefineMax);

		PyObject* poWearingLevelMin = PyDict_GetItemString(poTopic, "wearing_level_min");
		if (poWearingLevelMin)
			bSettings[ELootFilter::COMMON_WEARING_LEVEL_MIN] = PyLong_AsLong(poWearingLevelMin);

		PyObject* poWearingLevelMax = PyDict_GetItemString(poTopic, "wearing_level_max");
		if (poWearingLevelMax)
			bSettings[ELootFilter::COMMON_WEARING_LEVEL_MAX] = PyLong_AsLong(poWearingLevelMax);

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::COMMON_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::COMMON_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::COMMON_SELECT_DATA_SHOE + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//COMMON END

	//COSTUME BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "costume");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::COSTUME_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::COSTUME_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::COSTUME_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::COSTUME_SELECT_DATA_WEAPON + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//COSTUME END

	//DS BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "ds");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::DS_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::DS_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::DS_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::DS_SELECT_DATA_DS + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//DS END

	//UNIQUE BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "unique");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::UNIQUE_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::UNIQUE_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::UNIQUE_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::UNIQUE_SELECT_DATA_ABILITY + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//UNIQUE END

	//REFINE BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "refine");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::REFINE_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::REFINE_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::REFINE_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::REFINE_SELECT_DATA_MATERIAL + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//REFINE END

	//POTION BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "potion");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::POTION_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::POTION_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::POTION_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::POTION_SELECT_DATA_ABILITY + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//POTION END

	//FISH_MINING BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "fish_mining");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::FISH_MINING_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::FISH_MINING_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::FISH_MINING_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::FISH_MINING_SELECT_DATA_FOOD + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//FISH_MINING END

	//MOUNT_PET BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "mount_pet");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::MOUNT_PET_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::MOUNT_PET_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::MOUNT_PET_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::MOUNT_PET_SELECT_DATA_CHARGED_PET + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//MOUNT_PET END

	//SKILL_BOOK BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "skill_book");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::SKILL_BOOK_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::SKILL_BOOK_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::SKILL_BOOK_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::SKILL_BOOK_SELECT_DATA_JOB_WARRIOR + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//SKILL_BOOK END

	//ETC BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "etc");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::ETC_ON_OFF] = PyLong_AsLong(poOnOff) != 0;

		PyObject* poSelectData = PyDict_GetItemString(poTopic, "select_data");
		if (poSelectData)
		{
			if (PyList_Size(poSelectData) != ELootFilter::ETC_SELECT_DATA_MAX)
				return Py_BuildValue("b", false);

			for (int i = 0; i < ELootFilter::ETC_SELECT_DATA_MAX; ++i)
			{
				PyObject* poSelectDataItem = PyList_GetItem(poSelectData, i);
				if (!poSelectDataItem)
					return Py_BuildValue("b", false);

				bSettings[ELootFilter::ETC_SELECT_DATA_GIFTBOX + i] = PyLong_AsLong(poSelectDataItem) != 0;
			}
		}
	}
	//ETC END

	//EVENT BEGIN
	{
		PyObject* poTopic = PyDict_GetItemString(poDict, "event");
		if (!poTopic)
			return Py_BuildValue("b", false);

		PyObject* poOnOff = PyDict_GetItemString(poTopic, "onoff");
		if (poOnOff)
			bSettings[ELootFilter::EVENT_ON_OFF] = PyLong_AsLong(poOnOff) != 0;
	}
	//EVENT END

	CPythonItem::Instance().ClearLootFilteredItems();
	CPythonNetworkStream::Instance().SendLootFilterPacket(bSettings);
	return Py_BuildValue("b", true);
}
#endif

//Find
		{ "RegisterErrorLog",						netRegisterErrorLog,						METH_VARARGS },

///Add
#if defined(__BL_OFFICIAL_LOOT_FILTER__)
		{ "SendLootingSettings",					netSendLootingSettings,						METH_VARARGS },
#endif