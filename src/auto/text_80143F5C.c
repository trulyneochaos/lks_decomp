// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    int unk0;
    int unk4;
    unsigned char unk8;
} Tmp_80143F5C;

typedef struct
{
    char pad[4];
    Tmp_80143F5C *unk4;
} Self_80143F5C;

extern void __ptmf_scall(void);

extern void __ptmf_scall(void);
extern int fn_0(void);
void fn_80143F5C(char *self)
{
    char *t = *(char **)(self + 4);
    void (**fn)(void *) = (void (**)(void *))((char *)self + *(int *)t * 12 + 0x18);
    char *o = (char *)self + *(int *)t * 12 + 0x18;
    int k = *(int *)(t + 4);
    unsigned char b = *(unsigned char *)(t + 8);

    if (*(int *)t == 0)
    {
        b = *(unsigned char *)(t + 8);
    }
    k = *(int *)(t + 4);
    ((int (*)(char *))fn_0)(o);
    (void)k;
}
