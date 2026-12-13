// 功能：功能未能确认；可见对 func_0x000ab570 的调用。
// 名称：FUN_001018c0
// 地址：0x1018c0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001018c0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  char cVar2;

  if (DAT_0010bd98 != 1) {
    DAT_0010c39e = 1;
  }
  _DAT_406000fc = _DAT_406000fc & 0xfffffffb;
  DAT_0010c394 = func_0x000ab570();
  DAT_0010c398 = param_2;
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
  case 0xc:
    uVar1 = 0;
    if (0x3fff < param_2) {
      _DAT_406000f8 = _DAT_406000f8 & 0xfff00000;
      cVar2 = '(';
      do {
        cVar2 = cVar2 + -1;
      } while (cVar2 != '\0');
      uVar1 = 0x4000;
    }
    _DAT_406000f8 = param_2 & 0x3fff | uVar1 | _DAT_406000f8 & 0xfff00000 | 0x80000;
    break;
  case 6:
    _DAT_406000f8 = (param_2 | 0xffffc000) & 0xffff | _DAT_406000f8 & 0xfff00000 | 0x80000;
    break;
  case 7:
    cVar2 = '(';
    do {
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    _DAT_406000f8 = param_2 & 0x3fff | 0x8000 | _DAT_406000f8 & 0xfff00000 | 0x80000;
    break;
  case 0xb:
    cVar2 = '(';
    do {
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    _DAT_406000f8 = param_2 & 0x3fff | 0x8000 | _DAT_406000f8 & 0xfff00000 | 0x80000;
  }
  return;
}
