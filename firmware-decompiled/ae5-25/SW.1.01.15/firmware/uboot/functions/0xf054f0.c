// 功能：功能未能确认；检查条件 param_1 < 0x20。
// 名称：FUN_00f054f0
// 地址：0xf054f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f054f0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 < 0x20) {
    iVar1 = 10000000;
    do {
      if (*(int *)(param_1 * 4 + -0x63fffa80) != 0) {
        return 0;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_00f19ce4("\n!!! Timeout: Tset[%d] is long-locked by others !!!\n\n",param_1,0,0,param_4);
  }
  return 0xffffffff;
}
