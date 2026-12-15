// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d3f4、0x2d344，返回处理结果。
// 名称：FUN_ram_02d98936
// 地址：0x2d98936
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d98936(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar5 + 0x2d3f4);
  iVar1 = iVar4 - *(int *)(param_1 + 4);
  uVar2 = iVar1 * (uint)(iVar1 < iVar3) | iVar3 * (uint)(iVar3 <= iVar1);
  iVar3 = iVar3 - uVar2;
  *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar2;
  if (iVar3 < 1) {
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 0x2d344);
    iVar3 = 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(iVar5 + 0x2d3f4) = iVar3;
  return iVar4 != iVar1;
}
