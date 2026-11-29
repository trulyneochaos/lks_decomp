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
