// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7ff、0x3ff、0x41d，返回处理结果。
// 名称：FUN_ram_02d14ba8
// 地址：0x2d14ba8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d14ba8(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = param_2 >> 0x14 & 0x7ff;
  iVar3 = -((int)param_2 >> 0x1f);
  if (uVar1 < 0x3ff) {
    return 0;
  }
  if (0x41d < uVar1) {
    return iVar3 + 0x7fffffff;
  }
  uVar2 = param_2 & 0xfffff | 0x100000;
  if ((int)(0x433 - uVar1) < 0x20) {
    uVar2 = param_1 >> (0x433 - uVar1 & 0x1f) | uVar2 << (uVar1 - 0x413 & 0x1f);
  }
  else {
    uVar2 = uVar2 >> (0x413 - uVar1 & 0x1f);
  }
  return (uVar2 ^ (int)param_2 >> 0x1f) + iVar3;
}
