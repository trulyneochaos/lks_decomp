// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
void fn_80120B30(int param_1, int param_2)
{
  unsigned int uVar1;
  int iVar1;
  int bVar2;

  iVar1 = *(int *)(param_1 + 0x27c);
  bVar2 = 1;
  uVar1 = iVar1 - 200;
  if (uVar1 <= 3) {
    bVar2 = 0;
  }
  else if ((iVar1 == 0x33) || (iVar1 == 0x3e9) || (iVar1 == 0x3e) ||
           (iVar1 == 0x3f) || (iVar1 == 0x98) || (iVar1 == 0x3f1) ||
           (iVar1 == 0x3c) || (iVar1 == 0x3f0)) {
    bVar2 = 0;
  }
  else if (param_2 == 0) {
    if ((iVar1 != 0) && (iVar1 != -1)) {
      bVar2 = 0;
    }
  }
  else if ((param_2 == 1000) && (*(unsigned int *)(param_1 + 0x37c) == 0x3eb)) {
    bVar2 = 0;
  }
  if (param_2 == 200) {
    if (iVar1 != 0xc9) {
      bVar2 = 1;
    }
  }
  if (param_2 == 0xca) {
    if (iVar1 != 0xc9) {
      bVar2 = 1;
    }
  }
  if (param_2 == 0xcb) {
    if (iVar1 != 0xc9) {
      bVar2 = 1;
    }
  }
  if (param_2 == 0xc9) {
    bVar2 = 1;
  }
  if (bVar2) {
    *(int *)(param_1 + 0x27c) = param_2;
  }
}
#pragma global_optimizer reset
