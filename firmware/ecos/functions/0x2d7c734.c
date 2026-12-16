// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e472a8、FUN_ram_02e485b8、FUN_ram_02d76736、FUN_ram_02d73fc0、FUN_ram_02d7b5f4，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7c734
// 地址：0x2d7c734
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7c734(void)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02e472a8(0xc,4,0);
  FUN_ram_02e485b8(4);
  FUN_ram_02d76736();
  FUN_ram_02d73fc0(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x2c));
  iVar1 = *(int *)(unaff_gp + -0x1e1f4);
  *(undefined1 *)(iVar1 + 0x20c) = 0;
  *(undefined1 *)(iVar1 + 0x34) = 1;
  FUN_ram_02d7b5f4();
  return 0;
}
