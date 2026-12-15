// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1edf8。
// 名称：FUN_ram_02e32152
// 地址：0x2e32152
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e32152(int param_1,char param_2,undefined1 param_3,undefined1 param_4,
                     undefined1 param_5)

{
  int iVar1;
  int unaff_gp;

  iVar1 = unaff_gp + -0x1edf8 + param_1 * 0x14;
  *(undefined1 *)(iVar1 + 5) = param_3;
  *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0xf | param_2 << 4;
  *(undefined1 *)(iVar1 + 6) = param_4;
  *(undefined1 *)(iVar1 + 7) = param_5;
  return;
}
