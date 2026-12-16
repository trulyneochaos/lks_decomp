// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct AllocVt { char pad[0x20]; char *(*v0c)(void *, unsigned int); };
struct PackHdr { int count; char pad[0x24]; int a; int b; };
struct PackVt { char pad[0x20]; char *(*v0c)(void *, unsigned int); };
#pragma cplusplus on
class CPackFile {
public:
    static CPackFile *CPackFile_2(void *, int);
    static void __dt__9CPackFileFv(void *, int);
    static char *LoadPackage(void *, char *, void *, unsigned int);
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

#pragma cplusplus on
extern "C" char *fn_801BB5B8(char *self, char *file, char *ext, void *allocator)
{
    char path[0x40];
    char packinfo[0x20];
    CPackInfo::PackHeaderAccess header;
    int i;
    char *name;
    unsigned int nameLen;
    unsigned int size;
    char *data;
    int ret;

    fn_801BB0A0(path, 0);
    __ct__9CPackInfoFv(packinfo);
    SetPackFile__9CPackInfoFPc(packinfo, file, (int)ext);
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(&header, packinfo);
    while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(&header, packinfo)) {
        name = GetFileName__Q29CPackInfo16PackHeaderAccessFv(&header);
        nameLen = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(&header);
        size = GetFileSize__Q29CPackInfo16PackHeaderAccessFv(&header);
        if (fn_80090AD4(lbl_80471A10, name) == 0) {
            data = ((struct AllocVt *)*(void **)((char *)allocator + 0x20))->v0c(allocator, size);
            fn_800721F4(data, name, size);
            fn_801BB0FC(self + 4, data, size, allocator);
        } else if (fn_80090AD4(path, name) == 0) {
            CPackFile::CPackFile_2(&data, 0);
            ret = (int)LoadPackage__9CPackFileFPcPvUi((CPackFile *)&data, lbl_80471A10 + 0x12, path, 0x40);
            if (*(unsigned char *)self < 2) {
                char *slot = self + *(unsigned char *)self * 0x20c + 4;
                fn_801BA050(slot);
                fn_801BA21C(slot, allocator, path, (unsigned int)ret);
                fn_801BB200(slot, 0, 1);
            }
            CPackFile::__dt__9CPackFileFv(&data, -1);
        } else if (fn_80090AD4((char *)&lbl_80555E64, name) == 0) {
            ret = (int)((struct AllocVt *)*(void **)((char *)allocator + 0x20))->v0c(allocator, size);
            *(int *)(self + 0x42c) = ret;
            fn_800721F4((void *)ret, name, size);
            if (*(int *)(self + 0x42c) != 0) {
                struct PackHdr *h = (struct PackHdr *)(ret + 0);
                for (i = 0; (unsigned int)i < *(unsigned int *)ret; i++) {
                    h->a = (int)((float)h->a / 100.0f);
                    h->b = (int)((float)h->b / 100.0f);
                }
            }
        }
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(&header);
        __ct__Q29CPackInfo16PackHeaderAccessFv(packinfo);
        ret = areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(&header, packinfo);
        __dt__Q29CPackInfo16PackHeaderAccessFv(packinfo, -1);
        if (ret != 0) {
            __dt__Q29CPackInfo16PackHeaderAccessFv(&header, -1);
            __dt__9CPackInfoFv(packinfo, -1);
            return 0;
        }
    }
    __dt__Q29CPackInfo16PackHeaderAccessFv(&header, -1);
    __dt__9CPackInfoFv(packinfo, -1);
    return (char *)1;
}
#pragma cplusplus reset
