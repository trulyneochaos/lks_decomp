// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct PHA8015E264 { int v[1]; } PHA8015E264;
typedef struct Ent8015E264 { int key; int *dst; } Ent8015E264;
typedef struct Tbl8015E264 { Ent8015E264 e[11]; } Tbl8015E264;
extern Tbl8015E264 lbl_80468040;
#define lbl_80468040_t lbl_80468040
extern char lbl_80468040_unused[];
extern void __ct__9CPackInfoFv(void *);
extern void SetPackFile__9CPackInfoFPc(void *, int, int);
extern void __dt__9CPackInfoFv(void *, int);
extern void fn_8015E138(void *, void *, int);
extern void __ct__Q29CPackInfo16PackHeaderAccessFv(void *, void *);
extern int equals__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(void *, void *);
extern void __dt__Q29CPackInfo16PackHeaderAccessFv(void *, int);
extern int GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(void *);
extern int GetFileSize__Q29CPackInfo16PackHeaderAccessFv(void *);

void fn_8015E264(char *self) {
    int pack[1];
    PHA8015E264 cur;
    PHA8015E264 nxt;
    Tbl8015E264 t;
    unsigned int i;

    __ct__9CPackInfoFv(pack);
    SetPackFile__9CPackInfoFPc(pack, *(int *)(self + 0x1a30), *(int *)(self + 0x1a38));
    t = lbl_80468040_t;
    t.e[0].dst = (int *)(self + 0x1a3c);
    t.e[1].dst = (int *)(self + 0x1a4c);
    t.e[2].dst = (int *)(self + 0x1a84);
    t.e[3].dst = (int *)(self + 0x1abc);
    t.e[4].dst = (int *)(self + 0x1af4);
    t.e[5].dst = (int *)(self + 0x3f48);
    t.e[6].dst = (int *)(self + 0x1b0c);
    t.e[7].dst = (int *)(self + 0x2720);
    t.e[8].dst = (int *)(self + 0x3334);
    t.e[9].dst = (int *)(self + 0x485c);
    t.e[10].dst = (int *)(self + 0x6870);
    for (i = 0; i < 11; i++) {
        fn_8015E138(&cur, pack, t.e[i].key);
        __ct__Q29CPackInfo16PackHeaderAccessFv_2(&nxt, pack);
        if (equals__Q29CPackInfo16PackHeaderAccessFQ29CPackInfo16PackHeaderAccess(&cur, &nxt)) {
            __dt__Q29CPackInfo16PackHeaderAccessFv(&nxt, -1);
        } else {
            __dt__Q29CPackInfo16PackHeaderAccessFv(&nxt, -1);
            t.e[i].dst[0] = 1;
            t.e[i].dst[1] = GetFileNameLength__Q29CPackInfo16PackHeaderAccessFv(&cur);
            t.e[i].dst[2] = 1;
            t.e[i].dst[3] = GetFileSize__Q29CPackInfo16PackHeaderAccessFv(&cur);
        }
        __dt__Q29CPackInfo16PackHeaderAccessFv(&cur, -1);
    }
    __dt__9CPackInfoFv(pack, -1);
}
