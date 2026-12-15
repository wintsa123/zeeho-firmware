// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb4a，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e620a0
// 地址：0x2e620a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e620a0(void)

{
  undefined4 *puVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x2d64) = 0;
  puVar1 = (undefined4 *)(*(int *)(unaff_gp + 0x2d58) + 0x30);
  *puVar1 = 0xab00;
  *puVar1 = 0x3877;
  *puVar1 = 0xab01;
  FUN_ram_02d1bb4a(0x92);
  return 0;
}
