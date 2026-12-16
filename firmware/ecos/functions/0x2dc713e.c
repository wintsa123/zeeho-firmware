// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e38f94，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02dc713e
// 地址：0x2dc713e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc713e(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_gp;

  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  puVar1 = *(undefined4 **)(unaff_gp + -0xaac);
  *puVar1 = *param_1;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  if (*(int *)(unaff_gp + -0xab4) != 0) {
    FUN_ram_02e38f94(*(int *)(unaff_gp + -0xab4),*(undefined4 *)(unaff_gp + -0xaac));
  }
  if (*(int *)(unaff_gp + -0xab8) != 0) {
    FUN_ram_02e38f94(*(int *)(unaff_gp + -0xab8),*(undefined4 *)(unaff_gp + -0xaac));
  }
  return 0;
}
