// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned long u32;
static inline int IsValidPtrIf(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8048869B[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802F6D04(char *self, int nodeId, const char *name, void *pObj)
{
    int i;
    if (!IsValidPtrIf(self)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x21b, lbl_8048869B + 0x61, self);
    }
    switch (nodeId) {
    case 0x10001:
        for (i = 0; i < *(int *)(self + 0x18); i++) {
            if (*(void **)(*(char **)(self + 0x1c) + i * 4) == pObj) {
                (*(void (**)(char *, int))(*(char **)self + 0x40))(self, i);
                break;
            }
        }
        if (i >= *(int *)(self + 0x18)) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x230, lbl_8048869B + 0x3d9, name, pObj);
        }
        break;
    case 0x10003:
        if (*(void **)(self + 4) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x236, lbl_8048869B + 0x423);
        }
        *(void **)(self + 4) = 0;
        break;
    case 0x10002:
        if (*(void **)(self + 4) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x23d, lbl_8048869B + 0x445);
        }
        *(void **)(self + 4) = pObj;
        break;
    default:
        break;
    }
}
