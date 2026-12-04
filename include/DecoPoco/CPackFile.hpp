#ifndef C_PACK_FILE_H
#define C_PACK_FILE_H

#include "DecoPoco\CPackInfo.hpp"

class CPackFile;

extern "C" int fn_800A23E4(void *, char *);
extern "C" int fn_800A2474(void *);
extern "C" void SetPackFile__9CPackInfoFPc(CPackInfo *, char *, int);
extern "C" void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(CPackInfo::PackHeaderAccess *, CPackInfo *);

#define GETPACKAGETYPE_DECL

class CPackFileBase
{
	public:
		CPackFileBase() {}
	public:
		int PackageType;
		int PackPadding;
		CPackInfo PackInfo;
};

class CPackFile : public CPackFileBase
{
	public:
		CPackFile();
		CPackFile(char* FilePointer);
		~CPackFile();
		CPackFile(char* FilePointer, int);
		void CPackFile_1(char* FilePointer);
		CPackFile* CPackFile_2(char* FilePointer);
		void CPackFile_3(char* FilePointer);
	public:
		void CPackFil1e(const char* filePointer);
		void DeletePackFile(){};
		void SetPackPadding();
		// GetPackageType is declared in the middle of the class in the original unit,
		// between the two groups of member functions. NOTE (1017-9): the target ctor calls
		// fn_800A23E4 with this+8, i.e. the +0x8 member, not the CPackInfo at +0xc.
	public:
		// The game's symbol table lists the ctor/dtor variants with these names too.

		// Only declared here: the definition is the extern "C" free function
		// GetPackageType__9CPackFileFPc below, the symbol the ROM actually has.
		// The private alias exists only so compile_and_diff can name the body; it
		// compiles to the same bytes and is dropped by the linker.
		int GetPackageType(char* FilePointer);
		int GetPackageType_m(char* FilePointer);
		char* LoadPackage(char* name, void* info, unsigned int max);
		char* GetFileType();
		int GetFileFromPack(const char* name, void* info);
};

// The original unit's symbols use the extern "C" member spellings; these keep the
// definitions (in CPackFile.cpp) and the callers (src/auto/text_8023D64C.c) one symbol.
extern "C" int GetPackageType__9CPackFileFPc(CPackFile *, char *);
extern "C" void __ct__9CPackFileFPc(CPackFile *, char *);
extern "C" void __dt__9CPackFileFv(CPackFile *, int);

#endif
