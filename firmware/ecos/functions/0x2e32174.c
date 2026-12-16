// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1edf8。
// 名称：FUN_ram_02e32174
// 地址：0x2e32174
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e32174(int param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
                     undefined1 *param_5)

{
  int iVar1;
  int unaff_gp;

  iVar1 = param_1 * 0x14 + unaff_gp + -0x1edf8;
  *param_2 = 0;
  *param_3 = *(undefined1 *)(iVar1 + 5);
  *param_4 = *(undefined1 *)(iVar1 + 6);
  *param_5 = *(undefined1 *)(iVar1 + 7);
  return;
}
