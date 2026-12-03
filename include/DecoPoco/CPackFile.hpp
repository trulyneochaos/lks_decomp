#ifndef C_PACK_FILE_H
#define C_PACK_FILE_H

#include "DecoPoco\CPackInfo.hpp"

class CPackFile;

extern "C" int fn_800A23E4(void *, char *);
extern "C" int fn_800A2474(void *);
extern "C" void SetPackFile__9CPackInfoFPc(CPackInfo *, char *, int);
extern "C" void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(CPackInfo::PackHeaderAccess *, CPackInfo *);

// The original object exports these under their MWCC-mangled names; declaring them
// this way makes the C++ definitions below emit and reference exactly those names.
class CPackFile;
extern "C" void __ct__9CPackFileFv(CPackFile *);
extern "C" void __ct__9CPackFileFPc(CPackFile *, char *);
extern "C" void __dt__9CPackFileFv(CPackFile *, int);
extern "C" int GetPackageType__9CPackFileFPc(CPackFile *, char *);
extern "C" void SetPackPadding__9CPackFileFv(CPackFile *);
extern "C" char *GetFileType__9CPackFileFv(CPackFile *);
extern "C" char *LoadPackage__9CPackFileFv(CPackFile *, int, int, int);
extern "C" int GetFileFromPack__9CPackFileFPCcPv(CPackFile *, const char *, void *);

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
				~PackPadding() { Value = 0; }
				PackPadding& operator=(int value) { Value = value; return *this; }
				int Value;
		};
		int PackageType;
		PackPadding Padding1;
};

class CPackFile : public CPackFileBase
{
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
		int GetPackageType(char* FilePointer);
		char* LoadPackage(char* name, void* info, unsigned int max);
		char* GetFileType();
		int GetFileFromPack(const char* name, void* info);
};

extern "C" void __ct__13CPackFileBaseFv(CPackFileBase *);
extern "C" void __dt__13CPackFileBaseFv(CPackFileBase *, int);

#endif
