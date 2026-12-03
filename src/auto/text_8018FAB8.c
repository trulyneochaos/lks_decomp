// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" {
extern unsigned char lbl_805578C0;
extern unsigned char lbl_804A47C0[];
extern void *fn_800733DC(int size, void *param);
extern void fn_800F73D8(void *p);
extern void fn_8007347C(void *a, void *b);
extern void fn_803C7660(int a, int b, int c);
void fn_8018FAB8(void *param_1);
}
#pragma cplusplus on
void fn_8018FAB8(void *param_1)
{
    unsigned char *p;

    if (*(unsigned char **)&lbl_805578C0 == 0) {
        p = (unsigned char *)fn_800733DC(0x1458, param_1);
        if (p != 0) {
            try {
                *(void **)p = lbl_804A47C0;
            } catch (...) {
            }
            fn_800F73D8(p + 0x10);
            *(int *)(p + 0x1440) = 0;
            *(int *)(p + 0x1444) = 0;
            *(int *)(p + 0x1448) = 0;
            *(int *)(p + 0x144c) = 0;
            p[0x1450] = 0;
            p[0x143d] = 0;
            fn_8007347C(p, param_1);
            fn_803C7660(0, 0, 0);
        }
        *(unsigned char **)&lbl_805578C0 = p;
        *(int *)(p + 4) = 0;
        *(int *)(p + 0xc) = 0;
        *(int *)(p + 0x1420) = 0;
        *(int *)(p + 0x1424) = 0;
        *(int *)(p + 0x1428) = 0;
        *(int *)(p + 0x142c) = 0;
        *(int *)(p + 8) = 0;
        p[0x1450] = 0;
    }
}
#pragma cplusplus off
