#ifndef C_PACK_FILE_H
#define C_PACK_FILE_H

#include "DecoPoco\CPackInfo.hpp"

class CPackFile;

extern "C" int fn_800A23E4(void *, char *);
extern "C" void SetPackFile__9CPackInfoFPc(CPackInfo *, char *, int);

class CPackFileBase
{
	public:
		CPackFileBase() : Padding1(0) {}
		virtual ~CPackFileBase() {}
	protected:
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
	private:
		CPackInfo PackInfo;
	public:
		void CPackFil1e(const char* filePointer);
		void DeletePackFile(){};
		void SetPackPadding();
		// __GetPackageType is the short spelling of the two GetPackageType_* symbols the
		// unit registers (GetPackageType__9CPackFileFPc), so the source defines them through it.
		int __GetPackageType(char* FilePointer) { return GetPackageType(FilePointer); }
		int GetPackageType(char* FilePointer);
		char* LoadPackage();
		char* GetFileType();
		char* GetFileFromPack();
};

#endif
