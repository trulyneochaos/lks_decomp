// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { short id; char pad[10]; } Ent;
typedef struct { Ent *list; unsigned count; } Tbl;

char* fn_802BFAF0(void* self, int id)
{
    char* p = *(char**)self;
    unsigned int n = *(unsigned int*)((char*)self + 4);
    unsigned int i;

    for (i = 0; i < n; i++) {
        if (*(short*)p == id) {
            return p;
        }
        p += 0xc;
    }
    return 0;
}
