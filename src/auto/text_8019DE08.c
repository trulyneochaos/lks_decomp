// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046FD57[];
extern char lbl_805578CC[];
void fn_8008D7CC(int, int, char *);
void fn_802B6570(char *);
extern char lbl_805578CC[4];
void fn_8019DE08(int a, int b) { fn_8008D7CC(a, b, lbl_805578CC); }

void fn_8008D868(void *, void *);
void fn_8019DE10(void *p) { fn_8008D868(p, lbl_805578CC); }

void fn_8019DE18(void) { fn_802B6570(lbl_8046FD57 + 0x24c); }

void fn_8019DE28(void) { fn_802B6570(lbl_8046FD57 + 0x256); }

