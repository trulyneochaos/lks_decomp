// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80071C4C(char *param_1)
{
  unsigned int uVar1;
  unsigned int uVar2;
  unsigned int uVar3;
  int iVar3;

  VISetNextFrameBuffer(*(unsigned int *)(param_1 + 0x48));
  if (*(unsigned char *)(param_1 + 0xb0) != 0) {
    VISetBlack(0);
    *(unsigned char *)(param_1 + 0xb0) = 0;
  }
  if (*(unsigned char *)(param_1 + 0x60) != 0) {
    VIFlush();
    uVar1 = OSDisableInterrupts();
    goto test;
    do {
      VIWaitForRetrace();
test:
      uVar2 = VIGetRetraceCount();
    } while (uVar2 <= *(unsigned int *)(param_1 + 0xac) + 1);
    OSRestoreInterrupts(uVar1);
  }
  else {
    VIFlush();
    VIWaitForRetrace();
  }
  uVar3 = VIGetRetraceCount();
  iVar3 = *(int *)(param_1 + 0x5c);
  *(unsigned int *)(param_1 + 0xac) = uVar3;
  if (iVar3 == 0) {
    *(unsigned int *)(param_1 + 0x48) = *(unsigned int *)(param_1 + 0x40);
  }
  else if (iVar3 == 1) {
    uVar1 = *(unsigned int *)(param_1 + 0x40);
    if (*(unsigned int *)(param_1 + 0x48) == uVar1) {
      *(unsigned int *)(param_1 + 0x4c) = uVar1;
      *(unsigned int *)(param_1 + 0x48) = *(unsigned int *)(param_1 + 0x44);
    }
    else {
      *(unsigned int *)(param_1 + 0x48) = uVar1;
      *(unsigned int *)(param_1 + 0x4c) = *(unsigned int *)(param_1 + 0x44);
    }
  }
}
