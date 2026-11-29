// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VT { char pad[0x78]; void (*f)(void *); } VT;
typedef struct Obj { VT *vt; } Obj;

int fn_80156974(int a, int **b) {
    (*(void (**)(int **))((char *)*b + 0x78))(b);
    return 1;
}

