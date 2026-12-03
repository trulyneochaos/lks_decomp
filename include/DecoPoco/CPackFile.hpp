#ifndef C_PACK_FILE_H
#define C_PACK_FILE_H

#include "DecoPoco\CPackInfo.hpp"

class CPackFile;

extern "C" int fn_800A23E4(void *, char *);
extern "C" int fn_800A2474(void *);
extern "C" void SetPackFile__9CPackInfoFPc(CPackInfo *, char *, int);
extern "C" void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(CPackInfo::PackHeaderAccess *, CPackInfo *);

class CPackFileBase
{
	public:
		CPackFileBase() {}
	public:
		int PackageType;
		CPackInfo PackInfo;
};

class CPackFile : public CPackFileBase
{
	public:
		CPackFile();
		CPackFile(char* FilePointer);
		CPackFile* CPackFile_2(char* FilePointer);
		~CPackFile();
		virtual void DeletePackFileV() {}
	public:
		CPackInfo PackInfo;
	public:
		void CPackFil1e(const char* filePointer);
		void DeletePackFile(){};
		void SetPackPadding();
		// GetPackageType is declared in the middle of the class in the original unit,
		// between the two groups of member functions. NOTE (1017-9): the target ctor calls
		// fn_800A23E4 with this+8, i.e. the +0x8 member, not the CPackInfo at +0xc.
		int GetPackageType(char* FilePointer);
	public:
		// The game's symbol table lists the ctor/dtor variants with these names too.
		CPackFile* CPackFile_1(char* FilePointer);
		CPackFile* CPackFile_1_2();

		char* LoadPackage(char* name, void* info, unsigned int max);
		char* GetFileType();
		int GetFileFromPack(const char* name, void* info);
};

#endif
