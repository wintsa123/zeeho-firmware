// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x164，返回处理结果。
// 名称：FUN_ram_02e0b3e6
// 地址：0x2e0b3e6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0b3e6(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x164) = param_2;
  *(uint *)(iVar1 + -0x8c) = *(uint *)(iVar1 + -0x8c) | 0x11;
  return 0;
}
