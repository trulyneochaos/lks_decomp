// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800BD5B0(void*);
extern void fn_800BD678(char*, void*, void*, void*, int);
extern unsigned long fn_80198F30(void);
extern void* fn_80056288(int);
extern void fn_8004AF20(void*);
extern void* fn_80059AB4(void);
extern char* fn_8019E5D0(char*);
extern int fn_802D1B94(char*, void*);
extern void dtor_800D7060(void*, int);
extern void *memcpy(void *, void *, unsigned int);
typedef struct {
    int a, b, c;
} V3;
typedef struct {
    V3 v[3];
} V9;
#pragma use_lmw_stmw on
void fn_802D1A88(char* self, void* other)
{
    V3 a;
    V3 b;
    void* p;
    char buf[0x48];

    fn_800BD5B0(buf);
    p = (void*)fn_80056288((int)fn_80198F30());
    fn_8004AF20(&b);
    fn_8004AF20(&a);
    if (p != 0) {
        (*(void (**)(void*, V3*))((char*)*(void**)p + 0x18))(p, &a);
        (*(void (**)(void*, V3*))((char*)*(void**)p + 0x20))(p, &b);
    }
    b = b;
    fn_800BD678(buf, &b, &a, &b, (int)other);
    fn_8019E5D0((char*)fn_80059AB4());
    fn_802D1B94(self, buf);
    *(int*)(self + 0x10) = 1;
    dtor_800D7060(buf, -1);
}
