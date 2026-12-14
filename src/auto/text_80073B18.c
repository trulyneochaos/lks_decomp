// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad_0[0x14];
    void (*fn)(void *);
} VT;

extern char lbl_80554F78;
extern char lbl_80497398[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void *List_GetNth__Q24nw4r2utFPCQ34nw4r2ut4ListUs(void *, unsigned short);
extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern void fn_80072A80(void *);
void *fn_80073B18(char *self, int idx)
{
    char *node;
    unsigned short i;

    if (self + 0x48 == 0)
        Panic__Q24nw4r2dbFPCciPCce(&lbl_80554F78, 0xd2, lbl_80497398);
    if (*(unsigned short *)(self + 0x50) <= idx)
        return 0;
    if (self + 0x48 == 0)
        Panic__Q24nw4r2dbFPCciPCce(&lbl_80554F78, 0xd2, lbl_80497398);
    node = 0;
    i = *(unsigned short *)(self + 0x50) - 1;
    while (i >= idx) {
        node = List_GetNth__Q24nw4r2utFPCQ34nw4r2ut4ListUs(self + 0x48, i);
        (*(void (**)(void *, int))(*(char **)(node + 0x20) + 0x14))(node, 0);
        if (i == idx)
            break;
        fn_80072A80(node);
        List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0x48, node);
        (*(void (**)(void *, char *))(*(char **)(self + 0x44) + 0x14))(self + 0x24, node);
        i--;
    }
    return node;
}
