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

void CPackFile::SetPackPadding()
{
	Padding1 = 0;
}

int CPackFile::GetPackageType(char* FilePointer)
{
	return 1;
}

extern "C" char* LoadPackage__9CPackFileFv(CPackFile*, int, int, int);
char* CPackFile::GetFileType()
{
	int junk;
	return LoadPackage__9CPackFileFv(this, junk, 0, 0);
}

