// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x20390、0x20394、0x20398。
// 名称：FUN_ram_02e3a8cc
// 地址：0x2e3a8cc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3a8cc(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_gp;

  uVar1 = *(undefined4 *)(unaff_gp + 0x20390);
  uVar2 = *(undefined4 *)(unaff_gp + 0x20394);
  uVar3 = *(undefined4 *)(unaff_gp + 0x20398);
  uVar4 = *(undefined4 *)(unaff_gp + 0x2039c);
  uVar5 = *(undefined4 *)(unaff_gp + 0x203a0);
  uVar6 = *(undefined4 *)(unaff_gp + 0x203a4);
  uVar7 = *(undefined4 *)(unaff_gp + 0x203a8);
  *param_1 = *(undefined4 *)(unaff_gp + 0x2038c);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = uVar4;
  param_1[5] = uVar5;
  param_1[6] = uVar6;
  param_1[7] = uVar7;
  return;
}
