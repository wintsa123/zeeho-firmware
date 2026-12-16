// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4c2d8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00f47efc
// 地址：0xf47efc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f47efc(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = FUN_00f4c2d8();
  }
  uVar2 = 0xffffffff;
  for (uVar3 = 0; ((uint)((int)uVar3 < 100) & uVar2 >> 0x1f) != 0; uVar3 = uVar3 + 1) {
    uVar2 = uVar3;
    if (*(int *)(uVar3 * 8 + 0xf9c6a4) != iVar1) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
