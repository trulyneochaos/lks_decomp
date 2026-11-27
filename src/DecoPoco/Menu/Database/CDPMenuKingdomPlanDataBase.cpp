// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
class CDPMenuKingdomPlanDataBase
{
public:
	int GetAreaNameFile();
	char* GetListName(int index);
	char* GetListText(int index);
	char* GetListImage(int index);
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
