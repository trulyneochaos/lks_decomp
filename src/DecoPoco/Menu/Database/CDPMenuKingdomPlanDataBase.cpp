// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "DecoPoco/CPackInfo.hpp"
class CDPMenuKingdomPlanDataBase
{
public:
	int GetAreaNameFile();
	char* GetListName(int index);
	char* GetListText(int index);
	char* GetListImage(int index);
	int GetKingdomPlanElementTextType(int index, int type);
	int SetDBFile(char* file, int size);
	int GetKingdomPlanElementImageType(int index, int type);
	int GetElemVal();
	void* mPackFile;
	char* mListName;
	char* mListText;
	char* mListImage;
	char* mElemName;
	char* mElemText;
	char* mVal;
	int mValCount;
	char* mElemImage;
};

extern "C" int fn_8029F028(char* name);
extern "C" char* fn_8029EFA4(int index, char* text);
extern "C" void* fn_8029EFF0(unsigned int index, void* p, int size);
extern "C" void OSReport(const char* fmt, ...);
extern const char lbl_80485864[];
extern char lbl_80485858[];
extern const char lbl_804AD084[];
extern const char lbl_804AD0A4[];
extern const char lbl_804AD038[];
extern "C" int SetPackFile__9CPackInfoFPc(CPackInfo*, char*, int);
extern "C" void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(int, int);
extern "C" void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void*);
extern "C" char* fn_802A0000(void*, int);
extern "C" int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void*, CPackInfo::PackHeaderAccess);
extern "C" void __dt__Q29CPackInfo16PackHeaderAccessFv(void*, int);
extern "C" void __ct__9CPackInfoFv(void*);
extern "C" void __dt__9CPackInfoFv(void*, int);
extern "C" void __ct__Q29CPackInfo16PackHeaderAccessFv(void*);
extern "C" char* GetFileName__Q29CPackInfo16PackHeaderAccessFv(void*);
extern "C" int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void*);
extern "C" int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void*);
extern "C" int fn_803CE8A4(char* a, const char* b);

static const char lbl_804AD084_img[] = "GetKingdomPlanElementImageType";

#pragma optimize_for_size on
int CDPMenuKingdomPlanDataBase::SetDBFile(char* file, int size)
{
	if (file == 0) {
		return 0;
	}
	CPackInfo pack;
	CPackInfo::PackHeaderAccess header;
	CPackInfo::PackHeaderAccess next;
	if (!pack.SetPackFile(file)) {
		OSReport(lbl_80485864 + 0x66, lbl_80485864 + 0x20, lbl_804AD038);
		pack.~CPackInfo();
		return 0;
	}
	void* h = &header;
	SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo((int)&header, (int)&pack);
	while (true) {
		char* name = fn_802A0000(h, 0);
		int len = (int)fn_802A0000(h, 1);
		int fileSize = (int)fn_802A0000(h, 2);
		if (fn_803CE8A4(name, lbl_80485864 + 0x85)) {
			mListName = (char*)len;
		} else if (fn_803CE8A4(name, lbl_80485864 + 0x8e)) {
			mListText = (char*)len;
		} else if (fn_803CE8A4(name, lbl_80485864 + 0x97)) {
			mListImage = (char*)len;
		} else if (fn_803CE8A4(name, lbl_80485864 + 0xa1)) {
			mElemName = (char*)len;
		} else if (fn_803CE8A4(name, lbl_80485864 + 0xaa)) {
			mElemText = (char*)len;
		} else if (fn_803CE8A4(name, lbl_80485864 + 0xb3)) {
			mVal = (char*)len;
			mValCount = (unsigned int)fileSize >> 6;
		} else if (fn_803CE8A4(name, lbl_80485864 + 0xb7)) {
			mElemImage = (char*)len;
		}
		AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(h);
		SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo((int)&header, (int)&pack);
		if (!areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(h, next)) {
			break;
		}
	}
	__dt__Q29CPackInfo16PackHeaderAccessFv(&next, -1);
	__dt__Q29CPackInfo16PackHeaderAccessFv(&header, -1);
	pack.~CPackInfo();
	return 1;
}

int CDPMenuKingdomPlanDataBase::GetAreaNameFile()
{
	return fn_8029F028(mListName);
}
#pragma optimize_for_size on
char* CDPMenuKingdomPlanDataBase::GetListName(int index)
{
	return fn_8029EFA4(index, *(char**)((char*)this + 4));
}
#pragma optimize_for_size on
char* CDPMenuKingdomPlanDataBase::GetListText(int index)
{
	return fn_8029EFA4(index, mListText);
}
char* CDPMenuKingdomPlanDataBase::GetListImage(int index)
{
	return fn_8029EFA4(index, mListImage);
}

int CDPMenuKingdomPlanDataBase::GetElemVal()
{
	return (int)fn_8029EFF0(mValCount, mVal, 0x40);
}

int CDPMenuKingdomPlanDataBase::GetKingdomPlanElementTextType(int index, int type)
{
	int elemNum = 0;
	int elemIndex = 0;

	for (; (unsigned int)elemIndex < (unsigned int)mValCount; elemIndex++) {
		if ((unsigned int)elemNum >= (unsigned int)index) {
			OSReport(lbl_80485864 + 0xc1, lbl_80485864 + 0x66, lbl_80485858, type, elemNum);
		}
		if (*(unsigned int*)fn_8029EFF0(elemIndex, mVal, 0x40) == (unsigned int)type) {
			if ((unsigned int)elemNum == (unsigned int)index) {
				return (int)fn_8029EFA4(elemIndex, mElemText);
			}
			elemNum++;
		}
	}
	OSReport(lbl_80485864 + 0xf1, lbl_80485864 + 0x66, 0x125, lbl_804AD084, index, type);
	return 0;
}

int CDPMenuKingdomPlanDataBase::GetKingdomPlanElementImageType(int index, int type)
{
	int elemNum = 0;
	unsigned int elemIndex = 0;
	unsigned int count;

	for (;;) {
		count = mValCount;
		if (!(elemIndex < count)) break;
		if (!(elemNum < (unsigned int)index)) {
			OSReport(lbl_80485864 + 0xc1, lbl_80485864 + 0x66, lbl_80485858, count, elemIndex);
			elemIndex = 0;
		}
		if (*(unsigned int*)fn_8029EFF0(elemIndex, mVal, 0x40) == (unsigned int)type) {
			if ((unsigned int)elemNum == (unsigned int)index) {
				return (int)fn_8029EFA4(elemIndex, mElemImage);
			}
			elemNum++;
		}
		elemIndex++;
	}
	OSReport(lbl_80485864 + 0xf1, lbl_80485864 + 0x66, 0x136, lbl_804AD084_img, index, type);
	return 0;
}

