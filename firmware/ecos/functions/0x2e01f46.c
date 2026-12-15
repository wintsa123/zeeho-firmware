// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x134、0x100。
// 名称：FUN_ram_02e01f46
// 地址：0x2e01f46
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e01f46(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined2 *)(iVar1 + 0x134) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x100);
  return;
}
