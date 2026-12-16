// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x18a3c。
// 名称：FUN_ram_02d9b7fa
// 地址：0x2d9b7fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9b7fa(int param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_gp;

  iVar1 = unaff_gp + 0x18a3c + param_1 * 0x50;
  *(undefined4 *)(iVar1 + 0x28) = param_2;
  *(undefined4 *)(iVar1 + 0x1c) = param_2;
  return;
}
