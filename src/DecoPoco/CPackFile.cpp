#pragma cplusplus on
#include "DecoPoco\CPackFile.hpp"
#include <string.h>

extern "C" void __dt__9CPackInfoFv(CPackInfo *, int);
extern "C" void __dl__FPv(void *);

#pragma inline_depth reset

extern "C" void __dt__9CPackFileFv(CPackFile *self, int flag)
{
    __dt__9CPackInfoFv(&self->PackInfo, 0);
}

extern "C" const char lbl_805588D0[5];
extern "C" const char lbl_805588D8[5];
extern "C" int GetPackageType__9CPackFileFPc(CPackFile *self, char *FilePointer)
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
        return fn_800A23E4((char*)self + 8, FilePointer);
    }
    if (FilePointer[0] == magicG[0] && FilePointer[1] == magicG[1] &&
        FilePointer[2] == magicG[2] && FilePointer[3] == magicG[3]) {
            self->PackInfo.SetPackFile(FilePointer);
    self->PackageType = 2;
    return 1;
    }
    return 0;
}


extern "C" char lbl_80497C20[];
extern "C" void __ct__9CPackInfoFv(CPackInfo *);
#pragma force_active on
void CPackFile::CPackFile_1(char* FilePointer)
{
    PackPadding = 0;
    PackInfo = CPackInfo();
}

extern "C" void SetPackFile__9CPackInfoFPc(CPackInfo *, char *, int);
#pragma global_optimizer off
int CPackFile::GetPackageType(char* FilePointer)
{
    char magicF[5];
    char magicG[4];
    signed int i;
    for (i = 0; i < 5; ++i) {
        magicF[i] = lbl_805588D0[i];
    }
    for (i = 0; i < 4; ++i) {
        magicG[i] = lbl_805588D8[i];
    }
    if (FilePointer[0] == magicF[0] && FilePointer[1] == magicF[1] &&
        FilePointer[2] == magicF[2] && FilePointer[3] == magicF[3]) {
        PackageType = 1;
        return fn_800A23E4(&PackPadding, FilePointer);
    }
    if (FilePointer[0] == magicG[0] && FilePointer[1] == magicG[1] &&
        FilePointer[2] == magicG[2] && FilePointer[3] == magicG[3]) {
        SetPackFile__9CPackInfoFPc(&PackInfo, FilePointer, 0);
        PackageType = 2;
        return 1;
    }
    return 0;
}
char* CPackFile::LoadPackage(char* name, void* info, unsigned int max)
{
    unsigned int count = 0;
    bool fill = false;
    unsigned int nameLen;
    CPackInfo::PackHeaderAccess header;
    if (PackageType == 1) {
        return (char*)fn_800A2474(&PackInfo);
    }
    if (PackageType != 2) {
        return 0;
    }
    if (info != 0 && max != 0) {
        fill = true;
    }
    nameLen = strlen(name);
    CPackInfo::SetPackHeader(&header, &PackInfo);
    while (header.areUnique(CPackInfo::PackHeaderAccess((CPackInfo::PackFileHeader**)&PackInfo))) {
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
char* CPackFile::GetFileType()
{
    int unused = 0;
    return LoadPackage((char*)this, &unused, 0);
}

int CPackFile::GetFileFromPack(const char* name, void* info)
{
    CPackInfo::PackHeaderAccess header;
    if (PackageType != 2) {
        return 0;
    }
    CPackInfo::SetPackHeader(&header, &PackInfo);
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

#pragma inline_depth reset
	