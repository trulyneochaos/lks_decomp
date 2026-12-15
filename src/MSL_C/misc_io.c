// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __close_all(void);
extern void (*__stdio_exit)(void);
void __stdio_atexit(void) { __stdio_exit = __close_all; }
