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
		CPackFileBase() : Padding1(0) {}
		virtual ~CPackFileBase() {}
	public:
		// Padding1 is a class in the original: its inline ctor and dtor are what store 0
		// into 0x8 before the vptr in the ctors and behind the addic./beq guard in ~CPackFile.
		class PackPadding
		{
			public:
				PackPadding(int value) { Value = value; }
				PackPadding() { Value = 0; }
				~PackPadding() { Value = 0; }
				PackPadding& operator=(int value) { Value = value; return *this; }
				int Value;
		};
		int PackageType;
		PackPadding Padding1;
};

class CPackFile
{
	public:
		class PackPadding
		{
			public:
				PackPadding(int value) { Value = value; }
				PackPadding() { Value = 0; }
				~PackPadding() { Value = 0; }
				PackPadding& operator=(int value) { Value = value; return *this; }
				int Value;
		};
		int PackageType;
		PackPadding Padding1;
	public:
		CPackFile();
		CPackFile(char* FilePointer);
		CPackFile* CPackFile_2(char* FilePointer);
		virtual ~CPackFile();
	public:
		CPackInfo PackInfo;
	public:
		void CPackFil1e(const char* filePointer);
		void DeletePackFile(){};
		void SetPackPadding();
		// GetPackageType is declared in the middle of the class in the original unit,
		// between the two groups of member functions.
		int GetPackageType(char* FilePointer);
	public:
		// The game's symbol table lists the ctor/dtor variants with these names too.
		CPackFile* CPackFile_1(char* FilePointer);
		CPackFile* CPackFile_1();
		CPackFile* CPackFile_1_2();

		char* LoadPackage(char* name, void* info, unsigned int max);
		char* GetFileType();
		int GetFileFromPack(const char* name, void* info);
};

#endif
