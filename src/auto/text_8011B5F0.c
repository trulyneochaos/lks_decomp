// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce();
extern int fn_801009C0();
extern int fn_800FB238();
extern void fn_8031D6F0();
extern char lbl_8049719D[];
extern char lbl_8049717D[];
void fn_8011B5F0(int param_1, int param_2, int param_3)
{
  int iVar1;
  int uVar2;
  int uVar3;

  iVar1 = param_2 + param_3 * 0x10;
  if (*(int *)(iVar1 + 0xcc4) == 0) {
    Panic__Q24nw4r2dbFPCciPCce(&lbl_8049719D, 0x38, &lbl_8049717D);
  }
  iVar1 = *(int *)(iVar1 + 0xcc4);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(iVar1 + 0xc);
  }
  fn_801009C0(*(int *)(param_2 + 0xaf0));
  uVar2 = fn_800FB238();
  fn_8031D6F0(uVar2, param_1, 1, uVar3);
  return;
}
