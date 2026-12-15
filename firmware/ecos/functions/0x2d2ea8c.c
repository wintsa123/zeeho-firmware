// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xc80、0x1e0、0x101，返回处理结果。
// 名称：FUN_ram_02d2ea8c
// 地址：0x2d2ea8c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d2ea8c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = param_4 * 0x28 + 0x14;
  iVar1 = ((param_2 + iVar2 * (200 - param_3)) * 3) / 0xc80;
  iVar2 = (((param_1 * 4 - iVar2) * 0x1e0) / (48000 / param_3 + 0xf0) + iVar2) / 8;
  uVar3 = iVar2 * (uint)(iVar2 < iVar1) | iVar1 * (uint)(iVar1 <= iVar2);
  if (param_4 * 8 + 4 < (int)uVar3) {
    return uVar3 * ((int)uVar3 < 0x101) | (uint)(0x100 < (int)uVar3) * 0x101;
  }
  return 0;
}
