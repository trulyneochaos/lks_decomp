// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int strcmp(const char *, const char *);

typedef struct {
    char pad[0x20];
    char str[0x1c];
    int f3c;
    int f40;
    int f44;
} Obj;

typedef struct {
    void **vtable;
    char pad[0x30];
    int unk34;
    int unk38;
    int f3c;
    int f40;
    int f44;
    char str[4];
} VObj;

int fn_802C4B10(Obj *self, VObj *other)
{
    int (*fn)(VObj *);
    int r;

    fn = (int (*)(VObj *))other->vtable[12];
    r = fn(other);
    if (r != 8)
        return 0;
    if (other->f3c != self->f3c)
        return 0;
    if (other->f40 != self->f40)
        return 0;
    if (other->f44 != self->f44)
        return 0;
    return strcmp((const char *)other->str, (const char *)&self->pad[0]) == 0;
}
