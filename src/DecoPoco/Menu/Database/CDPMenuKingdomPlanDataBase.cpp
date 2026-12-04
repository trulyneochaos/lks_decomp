// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
class CDPMenuKingdomPlanDataBase
{
public:
	int GetAreaNameFile();
	char* GetListName(int index);
	char* GetListText(int index);
	char* GetListImage(int index);
	int GetKingdomPlanElementTextType(int index, int type);
private:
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

int CDPMenuKingdomPlanDataBase::GetAreaNameFile()
{
	return fn_8029F028(mListName);
}

#pragma optimize_for_size on
char* CDPMenuKingdomPlanDataBase::GetListName(int index)
{
	return fn_8029EFA4(index, mListName);
}
#pragma optimize_for_size reset
char* CDPMenuKingdomPlanDataBase::GetListText(int index)
{
	index = index + 0;
	return fn_8029EFA4(index, mListText);
}

char* CDPMenuKingdomPlanDataBase::GetListImage(int index)
{
	return fn_8029EFA4(index, mListImage);
}

