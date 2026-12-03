// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VTbl { char pad[0xd4]; int (*fn)(void *); } VTbl;
typedef struct VObj { VTbl *vtbl; } VObj;

extern int lbl_80557568;
extern char lbl_80478708[];
extern void *fn_8016FEB0(void *);
extern VObj *fn_8005631C(int, void *);
extern void OSReport(const char *, ...);
extern void fn_801703C8(void *, int);

int fn_8026E37C(char *self, int mode)
{
    VObj *obj;

    if (mode != 2)
        return 0;
    obj = fn_8005631C(lbl_80557568, fn_8016FEB0(self + 8));
    if (obj == 0) {
        OSReport(lbl_80478708 + 0x52);
        return 0;
    }
    fn_801703C8(self, obj->vtbl->fn(obj));
    return 1;
}
