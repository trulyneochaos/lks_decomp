#pragma cplusplus on
// The original unit is C code whose class members carry extern "C" (unmangled)
// spellings, so nothing in this file is mangled.
#include "DecoPoco\CPackFile.hpp"
#include <string.h>
#pragma push
#pragma name_mangling off

extern "C" void __dt__9CPackInfoFv(CPackInfo *, int);
// probe
extern "C" void __dl__FPv(void *);

#pragma inline_depth reset


extern "C" const char lbl_805588D0[5];
extern "C" const char lbl_805588D8[5];

extern "C" char lbl_80497C20[];
extern "C" void __ct__9CPackInfoFv(CPackInfo *);
typedef void (*VoidFn)(void *);
// probe
#pragma force_active on
void CPackFile_1__9CPackFileFPc(CPackFile* self, char* FilePointer)
{
    self->PackPadding = 0;
    self->PackInfo = CPackInfo();
}

extern "C" void SetPackFile__9CPackInfoFPc(CPackInfo *, char *, int);
char* LoadPackage__9CPackFileFPcPvUi(CPackFile* self, char* name, void* info, unsigned int max)
{
    unsigned int count = 0;
    bool fill = false;
    unsigned int nameLen;
    CPackInfo::PackHeaderAccess header;
    if (self->PackageType == 1) {
        return (char*)fn_800A2474(&self->PackInfo);
    }
    if (self->PackageType != 2) {
        return 0;
    }
    if (info != 0 && max != 0) {
        fill = true;
    }
    nameLen = strlen(name);
    CPackInfo::SetPackHeader(&header, &self->PackInfo);
    while (header.areUnique(CPackInfo::PackHeaderAccess((CPackInfo::PackFileHeader**)&self->PackInfo))) {
        char* fileName = header.GetFileName();
        unsigned int fileNameLen = strlen(fileName);
        if (fileNameLen > nameLen && strcmp(fileName + (fileNameLen - nameLen), name) == 0) {
            count++;
            if (fill) {
                *(int*)((char*)info + 0) = header.GetFileNameLength();
                *(int*)((char*)info + 4) = header.GetFileSize();
                *(int*)((char*)info + 8) = (int)header.GetFileName();
                if (count >= max) {
                    break;
                }
                info = (char*)info + 12;
            }
        }
        header.AdvanceHeader();
    }
    return (char*)count;
}

#pragma force_active reset
#pragma inline_depth 0
int GetFileFromPack__9CPackFileFPCcPv(CPackFile* self, const char* name, void* info)
{
    CPackInfo::PackHeaderAccess header;
    if (self->PackageType != 2) {
        return 0;
    }
    CPackInfo::SetPackHeader(&header, &self->PackInfo);
    while (header.areUnique(CPackInfo::PackHeaderAccess((CPackInfo::PackFileHeader**)&self->PackInfo))) {
        if (strcmp(header.GetFileName(), name) == 0) {
            *(int*)((char*)info + 0) = header.GetFileNameLength();
            *(int*)((char*)info + 4) = header.GetFileSize();
            *(int*)((char*)info + 8) = (int)header.GetFileName();
            return 1;
        }
        header.AdvanceHeader();
    }
    return 0;
}

#pragma force_active on
#pragma inline_depth 0
char* GetFileType__9CPackFileFv(CPackFile* self)
{
    int unused;
    return LoadPackage__9CPackFileFPcPvUi(self, (char*)self, &unused, 0);
}
#pragma inline_depth reset
#pragma force_active reset

#pragma inline_depth reset
	

CPackFile::CPackFile(char* FilePointer)
{
    *(void **)this = lbl_80497C20;
    PackageType = 0;
    PackInfo = CPackInfo();
    GetPackageType__9CPackFileFPc(this, FilePointer);
}

void CPackFile::CPackFile_3(char* FilePointer)
{
    PackPadding = 0;
    GetPackageType__9CPackFileFPc(this, FilePointer);
}

#pragma name_mangling off
void CPackFile::CPackFile_1(char* FilePointer)
{
    *(void **)this = (void *)lbl_80497C20;
    *(int *)((char *)this + 8) = 0;
    ((VoidFn)__ct__9CPackInfoFv)((char *)this + 0xc);
}
CPackFile* CPackFile::CPackFile_2(char* FilePointer)
{
    *(void **)this = (void *)lbl_80497C20;
    *(int *)((char *)this + 8) = 0;
    __ct__9CPackInfoFv((CPackInfo *)((char *)this + 0xc));
    GetPackageType__9CPackFileFPc(this, FilePointer);
    return this;
}

#pragma force_active on
void CPackFile::SetPackPadding()
{
    PackPadding = 0;
}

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
    if (magicF[0] == FilePointer[0] && magicF[1] == FilePointer[1] &&
        magicF[2] == FilePointer[2] && magicF[3] == FilePointer[3]) {
        PackPadding = 1;
        return fn_800A23E4(&PackPadding, FilePointer);
    }
    if (magicG[0] == FilePointer[0] && magicG[1] == FilePointer[1] &&
        magicG[2] == FilePointer[2] && magicG[3] == FilePointer[3]) {
        SetPackFile__9CPackInfoFPc(&PackInfo, FilePointer, 0);
        PackPadding = 2;
        return 1;
    }
    return 0;
}

typedef void (*VoidFn)(void *);
#pragma force_active on
#pragma inline_depth 0
void SetPackPadding__9CPackFileFv(CPackFile* self)
{
    *(int *)((char *)self + 8) = 0;
}
#pragma inline_depth reset
#pragma force_active reset
#pragma name_mangling off
int GetPackageType__9CPackFileFPc(CPackFile* self, char* FilePointer)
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
        self->PackageType = 1;
        return fn_800A23E4(&self->PackPadding, FilePointer);
    }
    if (FilePointer[0] == magicG[0] && FilePointer[1] == magicG[1] &&
        FilePointer[2] == magicG[2] && FilePointer[3] == magicG[3]) {
        SetPackFile__9CPackInfoFPc(&self->PackInfo, FilePointer, 0);
        self->PackageType = 2;
        return 1;
    }
    return 0;
}

int GetPackageType__9CPackFileFPc(CPackFile* self, char* FilePointer);

#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
char* CPackFile::LoadPackage(char* name, void* info, unsigned int max)
{
    unsigned int count;
    bool fill;
    unsigned int nameLen;
    CPackInfo::PackHeaderAccess header;

    if (PackageType == 1) {
        return (char*)fn_800A2474(&PackPadding);
    }
    if (PackageType != 2) {
        return 0;
    }
    count = 0;
    fill = false;
    if (info != 0 && max != 0) {
        fill = true;
    }
    nameLen = strlen(name);
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(&header, &PackInfo);
    while (header.areUnique(CPackInfo::PackHeaderAccess((CPackInfo::PackFileHeader**)&PackInfo))) {
        unsigned int fileNameLen = strlen(header.GetFileName());
        if (fileNameLen > nameLen &&
            strcmp(header.GetFileName() + (fileNameLen - nameLen), name) == 0) {
            count++;
            if (fill) {
                *(int*)((char*)info + 0) = header.GetFileNameLength();
                *(int*)((char*)info + 4) = header.GetFileSize();
                *(int*)((char*)info + 8) = (int)header.GetFileName();
                if (count >= max) {
                    break;
                }
                info = (char*)info + 12;
            }
        }
        header.AdvanceHeader();
    }
    return (char*)count;
}
#pragma pop
#undef SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo
#define SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo
char* CPackFile::GetFileType()
{
    unsigned int unused;
    return LoadPackage((char*)this, &unused, 0);
}

#pragma name_mangling off
int CPackFile::GetFileFromPack(const char* name, void* info)
{
    CPackInfo::PackHeaderAccess header;
    if (PackageType != 2) {
        return 0;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(&header, &PackInfo);
    while (header.areUnique(CPackInfo::PackHeaderAccess((CPackInfo::PackFileHeader**)&PackInfo))) {
        if (strcmp(header.GetFileName(), name) == 0) {
            *(int*)((char*)info + 0) = header.GetFileNameLength();
            *(int*)((char*)info + 4) = header.GetFileSize();
            *(int*)((char*)info + 8) = (int)header.GetFileName();
            return 1;
        }
        header.AdvanceHeader();
    }
    return 0;
}
#if 0
#endif
