// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e16396，读写参数对象字段。
// 名称：FUN_ram_02e163c6
// 地址：0x2e163c6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e163c6(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  FUN_ram_02e16396(iVar1 + -0xd8);
  *(undefined1 *)(iVar1 + 0x371f) = 0;
  *(undefined1 *)(iVar1 + 0x3720) = 0;
  return;
}
