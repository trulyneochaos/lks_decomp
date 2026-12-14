#include "DecoPoco\CPackInfo.hpp"
#include <string.h>
CPackInfo::CPackInfo()
{
	//Empty Constructor
	filePointer = NULL;
}

CPackInfo::~CPackInfo()
{
	//Destructor. Included Here for Parity
}

bool CPackInfo::SetPackFile(char* FilePointer)
{
	//Sets the Header Pointer (If the Header is Valid)
	filePointer = NULL;
	if(FilePointer == NULL)
	{
		return false;
	}
	if(FilePointer[0] != 'P')
	{
		return false;
	}
	if(FilePointer[1] != 'C')
	{
		return false;
	}
	if(FilePointer[2] != 'K')
	{
		return false;
	}
	if(FilePointer[3] != 'F' && FilePointer[3] != 'G')
	{
		//Interestingly there are 2 valid headers here.
		return false;
	}
	filePointer = (PackFile*)FilePointer;
	return true;
}
#pragma push
#pragma name_mangling off
void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(CPackInfo* Info, CPackInfo::PackHeaderAccess* File)
{
    void* Pack = *(void**)Info;
    File->Header = 0;
    if (Pack != 0) {
        File->Header = (CPackInfo::PackFileHeader*)((char*)Pack + 0x20);
    }
}
#pragma pop

CPackInfo::PackHeaderAccess::PackHeaderAccess()
{
	//Empty Constructor
    Header = NULL;
}
CPackInfo::PackHeaderAccess::PackHeaderAccess(char* HeaderPointer)
{
	//Constructor with Pointer. Initializes
    Header = *(PackFileHeader**)HeaderPointer;
}
CPackInfo::PackHeaderAccess::PackHeaderAccess(PackFileHeader** HeaderPointer)
{
	//Counstructor with Pointer. Initializes
    Header = *HeaderPointer;
}
CPackInfo::PackHeaderAccess::~PackHeaderAccess()
{
    //Destructor. Included Here for Parity
}
void CPackInfo::PackHeaderAccess::AdvanceHeader()
{
	//Set the Header to be the next Header in the package, if it exists
	if(Header==NULL)
	{
		//There is no next header as the header is null
		return;
	}
	else if(Header->HeaderOffset!=NULL)
	{
		 Header = (PackFileHeader*)((int)Header + Header->HeaderOffset);
		return;
	}
	Header = NULL;
	
}
void CPackInfo::PackHeaderAccess::AdvanceHeaderAlt()
{
	//Duplicate of AdvanceHeader
	//Set the Header to be the next Header in the package, if it exists
	if(Header==NULL)
	{
		//There is no next header as the header is null
		return;
	}
	else if(Header->HeaderOffset!=NULL)
	{
		 Header = (PackFileHeader*)((int)Header + Header->HeaderOffset);
		return;
	}
	Header = NULL;
}
bool CPackInfo::PackHeaderAccess::equals(CPackInfo::PackHeaderAccess otherHeader)
{
	//Returns true if the passed Access's Header is the same as the current's Header
	return Header == otherHeader.Header;
}
bool CPackInfo::PackHeaderAccess::areUnique(CPackInfo::PackHeaderAccess otherHeader)
{
	//Returns true if the passed Access's Header is not the same as the current's Header
	return Header != otherHeader.Header;
}
char* CPackInfo::PackHeaderAccess::GetFileName()
{
	//Get a pointer to the start of the name in the package header
	return Header->Name;
}
int CPackInfo::PackHeaderAccess::GetFileNameLength()
{
	//Get the Size of the Name Buffer in the Pack Header
	return (Header->HeaderSize - 12) + (int)Header->Name;
}
int CPackInfo::PackHeaderAccess::GetFileSize()
{
	//Get the Size of the File as defined by the Package Header
	return Header->FileSize;
}
CPackInfo::PACK_INFO_ACCESS::PACK_INFO_ACCESS(PackFileHeader* FileHeader)
{
	Header = FileHeader;
}
CPackInfo::PACK_INFO_ACCESS::~PACK_INFO_ACCESS()
{
	//Destructor. Included Here for Parity
}
bool CPackInfo::PACK_INFO_ACCESS::equals(char* name)
{
	//Return true if the given name is equal to the Header's Name
	if(Header == NULL)
	{
		//If header is null, there is no name so return they arent equal
		return false;
	}
	//If header name is equal to passed name, return true;
	return strcmp(Header->Name, name) == 0;
}
