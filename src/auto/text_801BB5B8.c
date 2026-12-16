// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct AllocVt { char pad[0x20]; char *(*v0c)(void *, unsigned int); };
struct PackHdr { int count; char pad[0x24]; int a; int b; };
#pragma cplusplus on
class CPackFile {
public:
    static CPackFile *CPackFile_2(char **, int);
    static void __dt__9CPackFileFv(void *, int);
};
class CPackInfo {
public:
    struct PackFileHeader { int HeaderOffset; int FileSize; int HeaderSize; char Name[20]; char FileData[]; };
    struct PackFile { char Magic[32]; PackFileHeader *FilePackHeader; };
    class PackHeaderAccess {
    public:
        void *Header;
    };
};
extern "C" void SetPackFile__9CPackInfoFPc(void *, char *, int);
extern "C" void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern "C" char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern "C" int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern "C" int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
extern "C" int fn_801BB0A0(char *, int);
extern "C" void __ct__9CPackInfoFv(void *);
extern "C" void __dt__9CPackInfoFv(void *, int);
extern "C" void __ct__Q29CPackInfo16PackHeaderAccessFv(void *);
extern "C" void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern "C" int fn_80090AD4(char *, char *);
extern "C" void fn_800721F4(void *, void *, unsigned int);
extern "C" char *fn_801BB0FC(char *, void *, unsigned int, void *);
extern "C" char *LoadPackage__9CPackFileFPcPvUi(CPackFile *, char *, void *, unsigned int);
extern "C" char lbl_80471A10[];
extern "C" int lbl_80555E64;
extern "C" void fn_801BA050(char *);
extern "C" unsigned int fn_801BA21C(void *, void *, char *, unsigned int);
extern "C" void fn_801BB200(char *, int, int);
extern "C" void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *);
extern "C" bool areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
#pragma cplusplus reset
