// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x70d0、0x5e68、0x5e6c。
// 名称：FUN_ram_02e6ce8c
// 地址：0x2e6ce8c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6ce8c(void)

{
  undefined4 uVar1;
  int unaff_gp;

  uVar1 = *(undefined4 *)(*(int *)(unaff_gp + 0x70d0) + 0xc);
  *(undefined4 *)(unaff_gp + 0x5e68) = *(undefined4 *)(*(int *)(unaff_gp + 0x70d0) + 8);
  *(undefined4 *)(unaff_gp + 0x5e6c) = uVar1;
  return;
}
