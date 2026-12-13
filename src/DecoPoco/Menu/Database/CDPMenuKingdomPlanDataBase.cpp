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
extern const char lbl_80485858[];
extern const char lbl_804AD084[];
extern const char lbl_804AD0A4[];
extern const char lbl_804AD038[];
extern "C" int SetPackFile__9CPackInfoFPc(CPackInfo*, char*, int);
extern "C" int fn_803CE8A4(char* a, const char* b);

static const char lbl_804AD084_img[] = "GetKingdomPlanElementImageType";

#pragma optimize_for_size on
int GetAreaNameFile__25CDPMenuKingdomPlanDataBaseFv(CDPMenuKingdomPlanDataBase* self)
{
	return fn_8029F028(self->mListName);
}
#pragma optimize_for_size reset
char* GetListName__25CDPMenuKingdomPlanDataBaseFi(CDPMenuKingdomPlanDataBase* self, int index)
{
	return fn_8029EFA4(index, self->mListName);
}
#pragma optimize_for_size reset
char* GetListText__25CDPMenuKingdomPlanDataBaseFi(CDPMenuKingdomPlanDataBase* self, int index)
{
	index = index + 0;
	return fn_8029EFA4(index, self->mListText);
}

char* GetListImage__25CDPMenuKingdomPlanDataBaseFi(CDPMenuKingdomPlanDataBase* self, int index)
{
	return fn_8029EFA4(index, self->mListImage);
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

