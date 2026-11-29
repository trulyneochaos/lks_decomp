// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_801581C4(void);
extern void fn_802C3DC8(char *, int, float);
void fn_802C3D84(char *p, float f) { *(float *)(p + 0x34) = f; fn_802C3DC8(p + 0x44, 0, *(float *)(p + 0x34) * fn_801581C4()); }
