// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int MEMGetTotalFreeSizeForExpHeap(int);
int MEMGetAllocatableSizeForFrmHeapEx(int, int);
int fn_80073208(unsigned char *self)
{
    int iVar2;
    int iVar3;

    iVar2 = *(int *)(self + 8);
    if (iVar2 == 0) {
        iVar3 = 0;
    } else {
        iVar3 = *(int *)(iVar2 + 0x1c) - iVar2;
    }
    if (iVar2 == 0) {
        iVar2 = 0;
    } else {
        switch (*self) {
        case 1:
            iVar2 = MEMGetAllocatableSizeForFrmHeapEx(iVar2, (signed char)self[1]);
            break;
        case 2:
            iVar2 = MEMGetTotalFreeSizeForExpHeap(iVar2);
            break;
        default:
            iVar2 = *(int *)(iVar2 + 0x1c) - iVar2;
            break;
        }
    }
    return iVar3 - iVar2;
}
