// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1a38、0x2d2c8、0x2d2c4。
// 名称：FUN_ram_02d8b400
// 地址：0x2d8b400
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8b400(undefined4 param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(*(int *)(*(int *)(unaff_gp + -0x1a38) + 0xbc) + 0x10);
  *(undefined4 *)(iVar1 + 0x2d2c8) = param_1;
  *(undefined1 *)(iVar1 + 0x2d2c4) = 1;
  return;
}
