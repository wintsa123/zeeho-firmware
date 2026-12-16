// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1ad52，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d64c82
// 地址：0x2d64c82
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d64c82(int param_1)

{
  FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x10));
  FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0xc));
  FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x14));
  FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x18));
  FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x1c));
  FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x20));
  FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x24));
  return 0;
}
