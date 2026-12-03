// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Obj;
typedef struct VT { char pad[0x23c]; unsigned int (*f)(struct Obj *); } VT;
typedef struct Obj { VT *vt; } Obj;

int fn_800B8A44(char *self, unsigned int id) {
    char *cursor = self;
    char *entry;
    int count = 0;
    unsigned int i = 0;
    do {
        entry = *(char **)(cursor + 0x76e4);
        if (entry != 0 &&
            id == (*(unsigned short (**)(void *))(*(char **)entry + 0x23c))(entry)) {
            count++;
        }
        ++i;
        cursor += 4;
    } while (i < 0x40);
    return count;
}
