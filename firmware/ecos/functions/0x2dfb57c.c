// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x650、0x6a0、0x618，返回处理结果。
// 名称：FUN_ram_02dfb57c
// 地址：0x2dfb57c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dfb57c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(iVar1 + 0x650);
  iVar6 = *(int *)(iVar1 + 0x6a0);
  iVar2 = iVar4 - *(int *)(param_1 + 4);
  uVar3 = iVar5 * (uint)(iVar5 < iVar2) | iVar2 * (uint)(iVar2 <= iVar5);
  uVar3 = uVar3 * ((int)uVar3 < iVar6) | iVar6 * (uint)(iVar6 <= (int)uVar3);
  iVar2 = *(int *)(param_1 + 4) + uVar3;
  *(int *)(param_1 + 4) = iVar2;
  *(uint *)(iVar1 + 0x6a0) = iVar6 - uVar3;
  *(uint *)(iVar1 + 0x650) = iVar5 - uVar3;
  if (iVar6 - uVar3 == 0) {
    *(code **)(iVar1 + 8) = FUN_ram_02dfc0a4;
  }
  if ((iVar5 - uVar3 == 0) &&
     (*(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x618), *(int *)(iVar1 + 0x72c) != 0)) {
    iVar4 = iVar2 + 1;
    *(int *)(param_1 + 8) = iVar4;
  }
  return iVar4 != iVar2;
}
