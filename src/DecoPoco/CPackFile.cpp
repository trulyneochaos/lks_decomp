#include "DecoPoco\CPackFile.hpp"

void CPackFile::SetPackPadding()
{
	Padding1 = 0;
}

CPackFile::CPackFile() : Padding1(0)
{
}

CPackFile::~CPackFile()
{
	SetPackPadding();
}

CPackFile::CPackFile(char* FilePointer)
{
	SetPackPadding();
	GetPackageType(FilePointer);
}

int CPackFile::GetPackageType(char* FilePointer)
{
	return 1;
}
