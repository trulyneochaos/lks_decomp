// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void *List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_8007288C(void);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, void *, int, int);
extern void fn_803C7660(int, int, int);
extern void OSReport(const char *, ...);
extern int fn_80073194(void *);
extern int fn_80073208(void *);
extern int fn_800731B4(void *);
extern int fn_80072B30(unsigned char *);
extern unsigned int strlen(const char *);
extern char *strcpy(char *, const char *);
extern void fn_80073308(void *, char *);
extern char lbl_80554F78[];
extern char lbl_80497398[];
extern char lbl_80497CF8[];
extern char lbl_80497D08[];
extern char lbl_8045F334[];
char *fn_80073888(char *self, char *str)
{
    char *node;
    char *p;
    void *heap;
    int a, b;

    if (self + 0x48 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80554F78, 0xd2, lbl_80497398, 0);
    }
    p = self;
    if (*(unsigned short *)(self + 0x50) > 0) {
        p = List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0x48, 0);
    }
    heap = self + 0x24;
    node = fn_800733DC(0x3c, heap);
    if (node != 0) {
        *(char **)(node + 0x20) = lbl_80497D08;
        node[0x24] = 0;
    }
    fn_8007347C(node, heap);
    fn_803C7660(0, 0, 0);
    if (node == 0) {
        OSReport(lbl_8045F334 + 0xd, lbl_80497CF8);
        p = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0x48, 0);
    } else {
        OSReport(lbl_8045F334 + 0x24, p + 0x24);
        a = fn_80073194(p);
        OSReport(lbl_8045F334 + 0x2c, fn_80073208(p), a);
        p = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0x48, p);
    }
    if (p == 0) {
        return 0;
    }
    b = fn_800731B4(p);
    p = (char *)fn_80072B30((unsigned char *)p);
    fn_800728C0(node);
    fn_800728E4(node, p, b, 1);
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0x48, node);
    if (str != 0) {
        if (strlen(str) > 0xf) {
            OSReport(lbl_8045F334, str);
        }
        strcpy(node + 0x24, str);
        fn_80073308(node, str);
    }
    return node;
}
