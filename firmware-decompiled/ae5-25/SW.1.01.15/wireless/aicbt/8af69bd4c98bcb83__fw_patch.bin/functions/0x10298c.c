// 功能：功能未能确认；可见对 func_0x000b4830、func_0x000ab570 的调用。
// 名称：entry_0010298c
// 地址：0x10298c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void entry_0010298c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_001021b8();
  if (iVar1 == 0) {
    DAT_00162111 = DAT_00162111 & 0xfb;
    FUN_001025d8(param_1,param_2,param_3);
    DAT_00162111 = DAT_00162111 | 4;
  }
  else {
    FUN_001025d8(param_1,param_2,param_3);
  }
  iVar1 = *(int *)(param_1 * 4 + 0x16272c);
  if (4 < *(byte *)(iVar1 + 0xa7)) {
    *(undefined1 *)(iVar1 + 0xa7) = 4;
  }
  iVar2 = FUN_001015a0();
  if ((iVar2 != 0) && (iVar2 = func_0x000b4830(), iVar2 == 0)) {
    if ((*(char *)(iVar1 + 0x9f) == '\0') &&
       ((*(char *)(iVar1 + 0xa7) == '\0' && (*(char *)(iVar1 + 0xaa) != '\0')))) {
      *(undefined1 *)(iVar1 + 0xa7) = 1;
    }
    if (*(char *)(iVar1 + 0xa8) != '\0') {
      DAT_0010c35c = func_0x000ab570();
    }
    DAT_0010c358 = *(undefined4 *)(iVar1 + 4);
  }
  return;
}
