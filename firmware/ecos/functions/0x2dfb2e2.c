// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffe00、0x1e1b0、0x748，返回处理结果。
// 名称：FUN_ram_02dfb2e2
// 地址：0x2dfb2e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfb2e2(int param_1,uint *param_2)

{
  int iVar1;
  int unaff_gp;

  *param_2 = *(uint *)(param_1 + 0x18) & 0xfffffe00;
  param_2[1] = *(uint *)(param_1 + 0x1c);
  iVar1 = *(int *)(unaff_gp + -0x1e1b0);
  *(uint *)(param_1 + 0x748) = *(uint *)(param_1 + 0x18) & 0x1ff;
  *(undefined4 *)(param_1 + 0x74c) = 0;
  *(undefined4 *)(param_1 + 0x740) = 0;
  *(undefined2 *)(param_1 + 0x724) = 0;
  *(undefined2 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x758) = 0;
  *(undefined4 *)(param_1 + 0x770) = 0;
  *(undefined4 *)(param_1 + 0x760) = 0;
  *(undefined4 *)(param_1 + 0x764) = 0;
  return 0;
}
