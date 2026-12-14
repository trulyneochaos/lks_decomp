// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { unsigned data[2]; } Result;
typedef struct { unsigned unk[2], count; } List;
void *fn_8010728C(void *, unsigned);
unsigned fn_8010A2E8(void *, Vec, Result *, unsigned, float);
void *fn_800FD3C8(List *, unsigned);
int fn_80100960(void *);
unsigned fn_8010148C(void *, Vec, Result *, unsigned, float);
void fn_800A04A0(Result *, unsigned);
