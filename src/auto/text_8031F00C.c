// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int SetScnObjOption__Q34nw4r3g3d6ScnObjFUlUl(char *self, unsigned int option, unsigned int value)
{
  switch (option)
  {
    case 0:
      if (value)
        *((unsigned int *)(self + 0xcc)) |= 0x10;
      else
        *((unsigned int *)(self + 0xcc)) &= ~0x10;
      break;

    case 1:
      if (value)
        *((unsigned int *)(self + 0xcc)) |= 1;
      else
        *((unsigned int *)(self + 0xcc)) &= ~1;
      break;

    case 2:
      if (value)
        *((unsigned int *)(self + 0xcc)) |= 2;
      else
        *((unsigned int *)(self + 0xcc)) &= ~2;
      break;

    case 3:
      if (value)
        *((unsigned int *)(self + 0xcc)) |= 4;
      else
        *((unsigned int *)(self + 0xcc)) &= ~4;
      break;

    case 4:
      if (value)
        *((unsigned int *)(self + 0xcc)) |= 8;
      else
        *((unsigned int *)(self + 0xcc)) &= ~8;
      break;

    case 5:
      if (value)
        *((unsigned int *)(self + 0xcc)) |= 0x20;
      else
        *((unsigned int *)(self + 0xcc)) &= ~0x20;
      break;

    case 6:
      if (value)
        *((unsigned int *)(self + 0xcc)) |= 0x40;
      else
        *((unsigned int *)(self + 0xcc)) &= ~0x40;
      break;

    case 7:
      if (value)
        *((unsigned int *)(self + 0xcc)) |= 0x80;
      else
        *((unsigned int *)(self + 0xcc)) &= ~0x80;
      break;

    case 8:
      if (value)
        *((unsigned int *)(self + 0xcc)) |= 0x10000000;
      else
        *((unsigned int *)(self + 0xcc)) &= ~0x10000000;
      break;

    case 9:
      break;

    default:
      return 0;
  }
  return 1;
}

int GetScnObjOption__Q34nw4r3g3d6ScnObjCFUlPUl(char *self, unsigned int index, int *out)
{
  int new_var;
  if (out == 0)
  {
    return 0;
  }
  switch (index)
  {
    ;
    *out = 0;
    case 0:
      break;

    case 1:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 4) & 1;
      break;

    case 2:
      *out = (*((unsigned int *) (self + 0xcc))) & 1;
      break;

    case 3:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 1) & 1;
      break;

    case 4:
      *out = ((*((unsigned int *) (self + 0xcc))) >> ((short) 2)) & 1;
      break;

    case 5:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 3) & 1;
      break;

    case 6:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 5) & 1;
      break;

    case 7:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 6) & 1;
      break;

    case 8:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 7) & 1;
      break;

    case 9:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 28) & 1;
      break;

    default:
      return 0;

  }

  return 1;
}
