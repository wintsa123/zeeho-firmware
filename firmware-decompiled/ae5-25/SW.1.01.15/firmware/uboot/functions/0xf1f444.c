// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_00f1f444
// 地址：0xf1f444
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1f444(int *param_1)

{
  int iVar1;

  iVar1 = -0x63ff9380;
  if (*param_1 != 0) {
    iVar1 = -0x63ff9300;
  }
  *(uint *)(iVar1 + 0x40) = *(uint *)(iVar1 + 0x40) & 0xfffffffe | param_1[1] & 1U;
  *(uint *)(iVar1 + 0x60) = *(ushort *)(param_1 + 2) & 0x3ff;
  *(uint *)(iVar1 + 100) = *(ushort *)((int)param_1 + 10) & 0x3ff;
  return;
}
