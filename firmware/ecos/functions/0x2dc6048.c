// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffe8、0x267、0x26b，返回处理结果。
// 名称：FUN_ram_02dc6048
// 地址：0x2dc6048
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc6048(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  if ((param_2 == (undefined4 *)0x0) || (param_1 == 0)) {
    return 0xffffffe8;
  }
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  uVar8 = param_2[8];
  uVar9 = param_2[9];
  *(undefined4 *)(param_1 + 0x267) = *param_2;
  *(undefined4 *)(param_1 + 0x26b) = uVar1;
  *(undefined4 *)(param_1 + 0x26f) = uVar2;
  *(undefined4 *)(param_1 + 0x273) = uVar3;
  *(undefined4 *)(param_1 + 0x277) = uVar4;
  *(undefined4 *)(param_1 + 0x27b) = uVar5;
  *(undefined4 *)(param_1 + 0x27f) = uVar6;
  *(undefined4 *)(param_1 + 0x283) = uVar7;
  *(undefined4 *)(param_1 + 0x287) = uVar8;
  *(undefined4 *)(param_1 + 0x28b) = uVar9;
  uVar1 = param_2[0xb];
  *(undefined4 *)(param_1 + 0x28f) = param_2[10];
  *(undefined4 *)(param_1 + 0x293) = uVar1;
  return 0;
}
