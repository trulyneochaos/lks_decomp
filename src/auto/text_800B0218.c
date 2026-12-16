// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct VObj { int (**vt)(); } VObj;

extern char lbl_80461E90[];
extern void *fn_800733DC(int size, void *heap);
extern void fn_8007347C(void *obj, void *heap);
extern void fn_800E960C(void);
extern void fn_803C7660(int a, int b, int c);
extern void OSReport(const char *fmt, ...);
extern void fn_802317C4(void *buf);
extern void fn_802317D0(void *buf, int v);
extern int fn_80231858(void *buf);
extern int fn_80231860(void *buf);
extern int fn_8009B3D8(void *a, void *b);
extern int fn_80073194(void *a);
extern int fn_80073208(void *a);
int fn_800B0218(char *self, char *arg)
{
    char *heap = self + 0x12c;
    VObj *obj;
    VObj *glob = (VObj *)(lbl_80461E90 + 0x7830);
    int buf[8];
    int n1, n2;

    obj = (VObj *)fn_800733DC(0x2f0, heap);
    if (obj != 0) {
        buf[7] = (int)&buf;
        fn_800E960C();
    }
    fn_8007347C(obj, heap);
    fn_803C7660(0, 0, 0);
    if (obj == 0) {
        OSReport(lbl_80461E90 + 0x8c);
        return 0;
    }
    fn_802317C4(buf);
    fn_802317D0(buf, *(unsigned int *)(arg + 0x54) & 0xffff);
    if (((int (*)(VObj *, char *, char *))obj->vt[6])(obj, arg, heap) == 0) {
        (*(int (**)(char *, VObj *))(*(char **)(heap + 0x20) + 0x14))(heap, obj);
        OSReport(lbl_80461E90 + 0xa4, *(int *)(arg + 0x54));
        n1 = fn_80231858(buf);
        n2 = fn_80231860(buf);
        OSReport(lbl_80461E90 + 0xd3, n2, n1);
        return 0;
    }
    *(int *)((char *)obj + 0x54) = *(int *)(arg + 0x54);
    if (((int (*)(VObj *, VObj *))glob->vt[3])(glob, obj) != 0) {
        OSReport(lbl_80461E90 + 0xed);
        n1 = fn_80231858(buf);
        n2 = fn_80231860(buf);
        OSReport(lbl_80461E90 + 0xd3, n2, n1);
        return 0;
    }
    if (fn_8009B3D8(glob, obj) == 0) {
        ((void (*)(VObj *, char *))obj->vt[8])(obj, heap);
        (*(int (**)(char *, VObj *))(*(char **)(heap + 0x20) + 0x14))(heap, obj);
        OSReport(lbl_80461E90 + 0xa4, *(int *)(arg + 0x54));
        n1 = fn_80231858(buf);
        n2 = fn_80231860(buf);
        OSReport(lbl_80461E90 + 0xd3, n2, n1);
        return 0;
    }
    OSReport(lbl_80461E90 + 0xf7, *(int *)(arg + 0x54), ((int (*)(VObj *))obj->vt[9])(obj));
    n1 = fn_80073194(heap);
    n2 = fn_80073208(heap);
    OSReport(lbl_80461E90 + 0x112, n2, n1);
    return 1;
}
