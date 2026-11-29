// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VObj { int (**vtbl)(struct VObj *, int); char pad[0xe0]; int count; } VObj;
struct VObj2;
typedef struct VTbl2 { char pad[0x38]; int (*fn)(struct VObj2 *, int); } VTbl2;
typedef struct VObj2 { VTbl2 *vtbl; char pad[0xe0]; int count; } VObj2;

int fn_80064C08(VObj *obj)
{
    if (obj->count == 0)
        return 0;
    return obj->vtbl[0x38 / 4](obj, obj->count - 1);
}

void fn_80064C30(void)
{
}
