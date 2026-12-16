// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1e214、0x8004、0x8008，返回处理结果。
// 名称：FUN_ram_02d610dc
// 地址：0x2d610dc
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d610dc(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e214);
  if ((iVar1 == 0) || (*(byte *)(iVar1 + 0x8004) == 0)) {
    return false;
  }
  return *(byte *)(iVar1 + 0x8004) - 1 == (uint)*(byte *)(iVar1 + 0x8008);
}
