// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801154BC(char *p);

typedef struct Unk800B8C3C Unk800B8C3C;

struct Unk800B8C3C {
    char pad[0x76e4];
    Unk800B8C3C *unk76E4[0x40];
};

void fn_801154BC(char *p);
void fn_800B8C3C(char *self, unsigned int id)
{
    char **slot = (char **)(self + 0x76e4);
    char *obj;
    int i;

    for (i = 0; i < (unsigned int)0x40; i++) {
        obj = *slot;
        if (obj != 0) {
            if ((unsigned int)(*(unsigned short (**)(char *, unsigned int))(*(char **)obj + 0x23c))(obj, id) == id) {
                fn_801154BC(obj);
            }
        }
        slot++;
    }
}
