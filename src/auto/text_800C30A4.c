// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct VObj;
typedef struct VTbl { char pad[0x48]; void (*f48)(struct VObj *); } VTbl;
typedef struct VObj { VTbl *vtbl; } VObj;
extern void *fn_801C7C0C(void);
extern VObj *fn_801C4070(void *a, int b);

void fn_800C30A4(char *p)
{
    VObj *o;
    p[0x18] = 100;
    *(int *)(p + 0x84) = 0;
    o = fn_801C4070(fn_801C7C0C(), 2);
    ((void (*)(VObj *))((int *)o->vtbl)[0x48 / 4])(o);
}
