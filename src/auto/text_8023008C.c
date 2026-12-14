// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct VObj;
typedef struct VTbl { char pad[0x14]; int (*f14)(struct VObj *); char pad2[0x30]; void (*f48)(struct VObj *); } VTbl;
typedef struct VObj { VTbl *vtbl; } VObj;

extern char *fn_802158C0(char *);
extern void *fn_801C7C0C(void);
extern VObj *fn_801C4070(void *a, int b);
extern int fn_80191284(void *);
extern char lbl_804D8578[];
extern int fn_80079CF8(char *, int, int);
extern char *fn_80059AB4(void);
extern void fn_80065010(void *, int, int);
void fn_8023008C(char *self)
{
    VObj *o;
    int id;

    o = fn_801C4070(fn_801C7C0C(), 4);
    id = *(unsigned short *)o->vtbl;
    if (*(signed char *)(self + fn_80191284(self + 0x18) * 0x1c + 0xf8) != 0) {
        if ((unsigned int)id <= 1 && fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            o->vtbl->f48(o);
            fn_80065010(fn_802158C0(fn_80059AB4()), 0xf, -1);
            *(int *)(self + 0x16c4) = 8;
        }
    }
}
