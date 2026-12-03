#pragma cplusplus on
static int g_testProbeCpp;
#include "DecoPoco\CPackFile.hpp"

CPackFile::CPackFile() : CPackFileBase()
{
}

CPackFile::~CPackFile()
{
}

CPackFile::CPackFile(char* FilePointer) : CPackFileBase()
{
	Padding1 = 0;
	GetPackageType(FilePointer);
}

#pragma inline_depth 0
CPackFile* CPackFile::CPackFile_2(char* FilePointer)
{
    Padding1 = 0;
    GetPackageType(FilePointer);
    return this;
}

void CPackFile::SetPackPadding()
{
	Padding1 = 0;
}

extern "C" const char lbl_805588D0[5];
extern "C" const char lbl_805588D8[5];
extern "C" int fn_800A23E4(void *, char *);
extern "C" void SetPackFile__9CPackInfoFPc(CPackInfo *, char *, int);
#pragma force_active on
int CPackFile::GetPackageType(char* FilePointer)
{
    char magicF[5];
    char magicG[4];
    int i;
    for (i = 0; i < 5; ++i) {
        magicF[i] = lbl_805588D0[i];
    }
    for (i = 0; i < 4; ++i) {
        magicG[i] = lbl_805588D8[i];
    }
    if (FilePointer[0] == magicF[0] && FilePointer[1] == magicF[1] &&
        FilePointer[2] == magicF[2] && FilePointer[3] == magicF[3]) {
        PackageType = 1;
        return fn_800A23E4(&Padding1, FilePointer);
    }
    if (FilePointer[0] == magicG[0] && FilePointer[1] == magicG[1] &&
        FilePointer[2] == magicG[2] && FilePointer[3] == magicG[3]) {
        SetPackFile__9CPackInfoFPc(&PackInfo, FilePointer, 0);
        PackageType = 2;
        return 1;
    }
    return 0;
}
#pragma force_active reset
extern "C" char* LoadPackage__9CPackFileFv(CPackFile*, int, int, int);
extern "C" char *LoadPackage__9CPackFileFv(CPackFile *, int, int, int);
#pragma inline_depth 0
char *CPackFile::GetFileType()
{
    int unused;
    return LoadPackage__9CPackFileFv(this, unused, 0, 0);
}
#pragma inline_depth reset
