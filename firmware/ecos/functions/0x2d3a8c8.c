// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d3a8e4，根据条件分支处理，包含循环遍历，使用常量 0xfffffff8、0x80000000、0xb486。
// 名称：FUN_ram_02d3a8c8
// 地址：0x2d3a8c8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d3a8c8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if (param_1 == 0) {
    uVar1 = 0x20;
    uVar2 = 0xfffffff8;
  }
  else {
    uVar1 = 0;
    for (uVar2 = param_1; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
      uVar1 = uVar1 + 1;
    }
    uVar2 = 0x18 - uVar1;
    if (uVar2 == 0) goto LAB_ram_02d3a8e4;
  }
  param_1 = param_1 >> (uVar2 & 0x1f) | param_1 << 0x20 - (uVar2 & 0x1f);
LAB_ram_02d3a8e4:
  if ((uVar1 & 1) == 0) {
    iVar3 = 0xb486;
  }
  else {
    iVar3 = 0x8000;
  }
  iVar3 = iVar3 >> ((int)uVar1 >> 1 & 0x1fU);
  return ((int)((param_1 & 0x7f) * 0xd5 * iVar3) >> 0x10) + iVar3;
}
