// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void __ct__9CPackInfoFv(void *);
extern int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern void __ct__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern void __dt__9CPackInfoFv(void *, int);
extern char *strstr(const char *, const char *);
extern void *memcpy(void *, const void *, unsigned long);
extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(int, const char *, int, const char *, ...);
extern int fn_80167040(int);
extern void *fn_80166ED8(void *);
extern void fn_80163950(void *, void *, int, int, char *, char *, int, void *);
extern void fn_8016472C(void *, void *, int, int, float);
extern char lbl_80468958[];
extern char lbl_8046BDD1[];
extern char lbl_804A27DD[];
extern float lbl_8055AC60;
typedef struct { int a[3]; } T3;

int fn_80167B80(char *self, char *name, char *path)
{
    char pack[0x30];
    char cur[4];
    char next[4];
    int tbl[3];
    int tbl2[3];
    int tbl3[3];
    char *fname;
    char *buf;
    char *fn;
    int len;
    int size;
    void *obj;
    int i;

    __ct__9CPackInfoFv(pack);
    if (SetPackFile__9CPackInfoFPc(pack, name, (int)path) == 0) {
        OSReport(lbl_8046BDD1 + 0x673, lbl_8046BDD1 + 0x31, 0x440, lbl_804A27DD, path);
        __dt__9CPackInfoFv(pack, -1);
        return 0;
    }
    SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(cur, pack);
    __ct__Q29CPackInfo16PackHeaderAccessFv(next);
    do {
        size = GetFileSize__Q29CPackInfo16PackHeaderAccessFv(cur);
        fname = GetFileName__Q29CPackInfo16PackHeaderAccessFv(cur);
        len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(cur);
        size = fn_80167040(size);
        buf = (char *)((int (*)(void *, int))(*(int *)(*(char **)(self + 0x980) + 0xc)))(self + 0x960, size);
        if (buf == 0) {
            OSReport(lbl_8046BDD1 + 0x6d4, lbl_8046BDD1 + 0x31, 0x44f, lbl_804A27DD, size, fname);
            __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
            __dt__Q29CPackInfo16PackHeaderAccessFv(cur, -1);
            __dt__9CPackInfoFv(pack, -1);
            return 0;
        }
        memcpy(buf, fname, len);
        if (strstr(fname, lbl_8046BDD1 + 0x728) != 0) {
            obj = fn_80166ED8(self);
            if (obj == 0) Panic__Q24nw4r2dbFPCciPCce(0, lbl_8046BDD1 + 0x31, 0x457, lbl_8046BDD1 + 0x4a8);
            fn_80163950(obj, self + 4, 0x45, (int)buf, lbl_8046BDD1 + 0x739, lbl_8046BDD1 + 0x746, 1, self + 0x960);
            fn_8016472C(obj, self + 4, (int)(lbl_8046BDD1 + 0x759), 0, lbl_8055AC60);
        } else if (strstr(fname, lbl_8046BDD1 + 0x771) != 0) {
            obj = fn_80166ED8(self);
            if (obj == 0) Panic__Q24nw4r2dbFPCciPCce(0, lbl_8046BDD1 + 0x31, 0x45d, lbl_8046BDD1 + 0x4a8);
            fn_80163950(obj, self + 4, 0x46, (int)buf, lbl_8046BDD1 + 0x781, lbl_8046BDD1 + 0x78d, 3, self + 0x960);
            tbl[0] = *(int *)(lbl_80468958 + 0x28c4);
            tbl[1] = *(int *)(lbl_80468958 + 0x28c8);
            tbl[2] = *(int *)(lbl_80468958 + 0x28cc);
            for (i = 0; i < 3; i++) fn_8016472C(obj, self + 4, tbl[i], i, lbl_8055AC60);
        } else if (strstr(fname, lbl_8046BDD1 + 0x79f) != 0) {
            obj = fn_80166ED8(self);
            if (obj == 0) Panic__Q24nw4r2dbFPCciPCce(0, lbl_8046BDD1 + 0x31, 0x46a, lbl_8046BDD1 + 0x4a8);
            fn_80163950(obj, self + 4, 0x47, (int)buf, lbl_8046BDD1 + 0x7b0, lbl_8046BDD1 + 0x7bd, 3, self + 0x960);
            tbl2[0] = *(int *)(lbl_80468958 + 0x293c);
            tbl2[1] = *(int *)(lbl_80468958 + 0x2940);
            tbl2[2] = *(int *)(lbl_80468958 + 0x2944);
            for (i = 0; i < 3; i++) fn_8016472C(obj, self + 4, tbl2[i], i, lbl_8055AC60);
        } else if (strstr(fname, lbl_8046BDD1 + 0x7d0) != 0) {
            obj = fn_80166ED8(self);
            if (obj == 0) Panic__Q24nw4r2dbFPCciPCce(0, lbl_8046BDD1 + 0x31, 0x477, lbl_8046BDD1 + 0x4a8);
            fn_80163950(obj, self + 4, 0x48, (int)buf, lbl_8046BDD1 + 0x7df, lbl_8046BDD1 + 0x7ea, 3, self + 0x960);
            tbl3[0] = *(int *)(lbl_80468958 + 0x29a8);
            tbl3[1] = *(int *)(lbl_80468958 + 0x29ac);
            tbl3[2] = *(int *)(lbl_80468958 + 0x29b0);
            for (i = 0; i < 3; i++) fn_8016472C(obj, self + 4, tbl3[i], i, lbl_8055AC60);
        } else {
            OSReport(lbl_8046BDD1 + 0x57d, lbl_8046BDD1 + 0x31, 0x483, lbl_804A27DD, fname);
            __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
            __dt__Q29CPackInfo16PackHeaderAccessFv(cur, -1);
            __dt__9CPackInfoFv(pack, -1);
            return 0;
        }
        AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(cur, 0);
    } while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccessFv_dummy(cur, next) == 0);
    __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
    __dt__Q29CPackInfo16PackHeaderAccessFv(cur, -1);
    __dt__9CPackInfoFv(pack, -1);
    return 1;
}
