// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800592C4(void);
extern void fn_800596E4(int);
void fn_80059668(int param_1)
{
  if ((*(int *)(param_1 + 0x9c) != 0) && (*(unsigned char *)(param_1 + 0xa8) != 0)) {
    fn_800592C4();
    fn_800596E4(param_1);
  }
}
