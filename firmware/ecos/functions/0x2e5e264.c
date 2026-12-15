// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1268。
// 名称：FUN_ram_02e5e264
// 地址：0x2e5e264
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5e264(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  if (200 < param_1) {
    return 4;
  }
  iVar2 = *(int *)(unaff_gp + 0x1268);
  iVar3 = 0;
  do {
    uVar1 = *(ushort *)(param_2 + iVar3 * 2);
    *(ushort *)(iVar2 + param_1 * 2 + iVar3 * 2) = uVar1 << 8 | uVar1 >> 8;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x28);
  return 0;
}
