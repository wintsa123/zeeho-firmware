// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f005d0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00f052c8
// 地址：0xf052c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f052c8(void)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r9;

  if ((*(uint *)(unaff_r9 + 4) & 1) == 0) {
    do {
    } while ((_DAT_9c000d04 & 0x100) != 0);
    return 0;
  }
  uVar1 = FUN_00f005d0(0);
  do {
    uVar2 = FUN_00f005d0(uVar1);
    if (0x31 < uVar2) {
      return 0xfffffff0;
    }
  } while ((_DAT_9c000d04 & 0x100) != 0);
  return 0;
}
