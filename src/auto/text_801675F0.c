// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x100];
    char buf[0x100];
    char pad2[0x28];
    char buf2[0x100];
} Frame801675F0;

typedef struct { int h; } H1_801675F0;
typedef struct { int a, b, c; } S3_801675F0;

extern void *fn_8008B3B8(void);
extern int fn_8008B0CC(void *, char *, int *, int *);
extern char *fn_80166ED8(void *);
extern char *fn_80167B78(void);
extern int fn_80167040(int);
extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int sprintf(char *, const char *, ...);
extern char *strstr(const char *, const char *);
extern void *memcpy(void *, const void *, unsigned long);
extern int __ct__9CPackInfoFv(void *);
extern int SetPackFile__9CPackInfoFPc(void *, char *, int);
extern void SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(void *, void *);
extern int __ct__Q29CPackInfo16PackHeaderAccessFv();
extern void __dt__9CPackInfoFv(void *, int);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern int areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);
extern char *GetFileName__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern void AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern int fn_80163950(void *, void *, int, void *, char *, char *, int, void *);
extern int fn_8016472C(void *, void *, char *, int, float);
extern unsigned char fn_802D7728(void);
extern char lbl_8046BDD1[];
extern char lbl_804A27CC[];
extern char *lbl_80555BB8;
extern float lbl_8055AC60;
extern char *lbl_8055AC84;
extern char *lbl_8055AC88;
extern char *lbl_8055AC8C;
extern char *lbl_8055AC90;
extern char *lbl_8046B1AC;
extern int areUnique2__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
#pragma use_lmw_stmw on
int fn_801675F0(char *self)
{
    unsigned int i;
    unsigned int j;
    int size;
    int out;
    int handle;
    char *fname;
    char *data;
    int len;
    char *obj;
    char *rel;
    char *mgr;
    char *names3[3];
    char *names1[2];
    char *names2[2];
    char fnamebuf[0x200];
    char buf[0x100];
    char outbuf[0x100];
    char *next;

    mgr = (char *)fn_8008B3B8();
    handle = 0;
    out = 0;
    if (mgr == 0) {
        return 0;
    }
    sprintf(fnamebuf, lbl_8046BDD1 + 0x3c8, lbl_80555BB8, fn_802D7728(), fn_802D7728() & 0xff,
            lbl_8046BDD1 + 0x3d2);
    if (fn_8008B0CC(mgr, fnamebuf, &handle, &out) != 0) {
        __ct__9CPackInfoFv(outbuf);
        if (SetPackFile__9CPackInfoFPc(outbuf, (char *)handle, out) == 0) {
            OSReport(lbl_8046BDD1 + 0x3e1, lbl_8046BDD1 + 0x31, 0x3d7, lbl_804A27CC, fnamebuf);
            __dt__9CPackInfoFv(outbuf, -1);
            return 0;
        }
        SetPackHeader__9CPackInfoFPQ29CPackInfo16PackHeaderAccessP9CPackInfo(buf, outbuf);
        __ct__Q29CPackInfo16PackHeaderAccessFv(next);
        while (areUnique__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(buf, &next) != 0) {
            size = GetFileSize__Q29CPackInfo16PackHeaderAccessFv(buf);
            fname = GetFileName__Q29CPackInfo16PackHeaderAccessFv(buf);
            len = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(buf);
            size = fn_80167040(size);
            data = (char *)(*(void *(*)(void *, int))(*(char **)(self + 0x980) + 0xc))(self + 0x960, size);
            if (data == 0) {
                OSReport(lbl_8046BDD1 + 0x442, lbl_8046BDD1 + 0x31, 0x3e7, lbl_804A27CC, size, fname);
                __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
                __dt__Q29CPackInfo16PackHeaderAccessFv(buf, -1);
                __dt__9CPackInfoFv(outbuf, -1);
                return 0;
            }
            memcpy(data, fname, len);
            if (strstr(fname, lbl_8046BDD1 + 0x496) != 0) {
                obj = fn_80166ED8(self);
                if (obj == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8046BDD1 + 0x31, 0x3ef, lbl_8046BDD1 + 0x4a8);
                }
                fn_80163950(obj, self + 4, 0, data, lbl_8046BDD1 + 0x4d4, lbl_8046BDD1 + 0x4de, 8, self + 0x960);
                names2[0] = lbl_8055AC84;
                names2[1] = lbl_8055AC88;
                for (i = 0; i < 2; i++) {
                    fn_8016472C(obj, self + 4, names2[i], i, lbl_8055AC60);
                }
            } else if (strstr(fname, lbl_8046BDD1 + 0x4ee) != 0) {
                obj = fn_80166ED8(self);
                if (obj == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8046BDD1 + 0x31, 0x3fb, lbl_8046BDD1 + 0x4a8);
                }
                fn_80163950(obj, self + 4, 3, data, lbl_8046BDD1 + 0x4fe, lbl_8046BDD1 + 0x50a, 3, self + 0x960);
                names3[0] = *(char **)(lbl_8046B1AC + 0);
                names3[1] = *(char **)(lbl_8046B1AC + 4);
                names3[2] = *(char **)(lbl_8046B1AC + 8);
                for (i = 0; i < 3; i++) {
                    fn_8016472C(obj, self + 4, names3[i], i, lbl_8055AC60);
                }
            } else if (strstr(fname, lbl_8046BDD1 + 0x51c) != 0) {
                obj = fn_80166ED8(self);
                if (obj == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8046BDD1 + 0x31, 0x408, lbl_8046BDD1 + 0x4a8);
                }
                sprintf(fnamebuf, lbl_8046BDD1 + 0x528, fn_802D7728(), lbl_8046BDD1 + 0x52d);
                fn_80163950(obj, self + 4, 0x7a, data, lbl_8046BDD1 + 0x53b, fnamebuf, 3, self + 0x960);
                fn_8016472C(obj, self + 4, lbl_8046BDD1 + 0x543, 0, lbl_8055AC60);
                fn_8016472C(obj, self + 4, lbl_8046BDD1 + 0x556, 1, lbl_8055AC60);
                fn_8016472C(obj, self + 4, lbl_8046BDD1 + 0x56a, 2, lbl_8055AC60);
            } else {
                OSReport(lbl_8046BDD1 + 0x57d, lbl_8046BDD1 + 0x31, 0x411, lbl_804A27CC, fname);
                __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
                __dt__Q29CPackInfo16PackHeaderAccessFv(buf, -1);
                __dt__9CPackInfoFv(outbuf, -1);
                return 0;
            }
            AdvanceHeader__Q29CPackInfo16PackHeaderAccessFv(buf, 0);
            if (areUnique2__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(buf, &next) != 0) {
                continue;
            }
            __dt__Q29CPackInfo16PackHeaderAccessFv(next, -1);
            __dt__Q29CPackInfo16PackHeaderAccessFv(buf, -1);
            __dt__9CPackInfoFv(outbuf, -1);
            OSReport(lbl_8046BDD1 + 0x5d1, lbl_8046BDD1 + 0x31, 0x419, lbl_804A27CC, fnamebuf);
            return 0;
        }
    }
    rel = fn_80167B78();
    names1[0] = lbl_8055AC8C;
    names1[1] = lbl_8055AC90;
    for (j = 0; j < 2; j++) {
        obj = fn_80166ED8(self);
        if (obj == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8046BDD1 + 0x31, 0x428, lbl_8046BDD1 + 0x4a8);
        }
        sprintf(fnamebuf, lbl_8046BDD1 + 0x528, fn_802D7728(), lbl_8046BDD1 + 0x616);
        fn_80163950(obj, self + 4, (int)names1[j], rel, lbl_8046BDD1 + 0x62c, fnamebuf, 2, self + 0x960);
        fn_8016472C(obj, self + 4, lbl_8046BDD1 + 0x63c, 0, lbl_8055AC60);
        fn_8016472C(obj, self + 4, lbl_8046BDD1 + 0x657, 1, lbl_8055AC60);
    }
    return 1;
}
