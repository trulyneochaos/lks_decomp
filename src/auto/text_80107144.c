// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 {
    int x;
    int y;
    int z;
} Vec3;

extern void fn_8007C9BC(void *p, int v);
extern int fn_800A224C(char *self);
extern int fn_800A2254(char *self);
extern unsigned long fn_800651A8(void);
extern int fn_80067830(int p);
extern unsigned long fn_80059AB4(void);
extern void fn_800959E8(char *self, int value);
extern void fn_80107ED4(char *list, void *vec, int arg1, int arg2);
extern void fn_80107CF4(char *list, void *vec);
#pragma use_lmw_stmw on
void fn_80107144(char *self)
{
    int arr[4];
    char var1[0x10];
    char list[0xc];
    int c;
    int b;

    fn_8007C9BC(var1, 0);
    arr[0] = *(int *)(self + 0x90);
    c = fn_800A224C(self);
    arr[1] = c;
    b = fn_800A2254(self);
    arr[2] = b;
    arr[3] = fn_80067830((int)fn_800651A8());
    fn_800651A8();
    if (*(signed char *)(self + 0xa0) != 0) {
        fn_800959E8((char *)fn_80059AB4() + 0x1614, (int)list);
        b = fn_800A2254(self);
        c = fn_800A224C(self);
        fn_80107ED4(var1, arr, c, b);
    } else {
        fn_80107CF4((char *)arr, var1);
    }
    *(int *)(self + 0x80) = 4;
}
