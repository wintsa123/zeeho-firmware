// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x118、0x100、0x248，返回处理结果。
// 名称：FUN_ram_02e05e78
// 地址：0x2e05e78
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e05e78(int param_1,uint param_2)

{
  code *pcVar1;
  int extraout_a1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  *(uint *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + param_2;
  *(uint *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + param_2;
  iVar4 = *(int *)(param_1 + 0x100) - param_2;
  uVar2 = *(int *)(param_1 + 0x248) + param_2;
  iVar3 = ((int)param_2 >> 0x1f) + *(int *)(param_1 + 0x24c) + (uint)(uVar2 < param_2);
  puVar6 = *(undefined4 **)(param_1 + 0x10c);
  uVar5 = *(undefined4 *)(param_1 + 0x110);
  *(int *)(param_1 + 0x100) = iVar4;
  *(uint *)(param_1 + 0x248) = uVar2;
  *(int *)(param_1 + 0x24c) = iVar3;
  if (0x7ff < (int)(iVar4 - param_2)) {
    return 0;
  }
  pcVar1 = (code *)puVar6[1];
  (*pcVar1)(uVar5,pcVar1,uVar2 & 0xfffffe00,iVar3,0);
  if (extraout_a1 < 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x114);
  pcVar1 = (code *)*puVar6;
  iVar3 = (*pcVar1)(uVar5,*(undefined4 *)(param_1 + 0x114),*(undefined4 *)(param_1 + 0x108),pcVar1);
  uVar2 = *(uint *)(param_1 + 0x248) & 0x1ff;
  *(uint *)(param_1 + 0x100) = iVar3 - uVar2;
  *(uint *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + uVar2;
  *(uint *)(param_1 + 0xfc) = uVar2;
  return 1;
}
