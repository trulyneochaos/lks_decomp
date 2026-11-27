// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char unk_0x0[0x20];
    void *unk_0x20;
} Unk8036C564;

extern int fn_8036DB30(void *, Unk8036C564 *);
extern int fn_8036CB80(void *);
int fn_8036C564(Unk8036C564 *obj)
{
    return fn_8036DB30(obj->unk_0x20, obj);
}

int fn_8036C570(void *obj)
{
    return fn_8036CB80(obj);
}

