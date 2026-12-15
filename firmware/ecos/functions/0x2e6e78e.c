// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6、FUN_ram_02e6e730、FUN_ram_02e68bbe，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6e78e
// 地址：0x2e6e78e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6e78e(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02e68ba6(unaff_gp + 0x6d10);
  uVar1 = FUN_ram_02e6e730(param_1);
  *(undefined4 *)(unaff_gp + 0x6510 + param_1 * 4) = 0;
  FUN_ram_02e68bbe(unaff_gp + 0x6d10);
  return uVar1;
}
