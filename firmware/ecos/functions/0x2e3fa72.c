// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xe94、0x4298、0xfffff0ff，返回处理结果。
// 名称：FUN_ram_02e3fa72
// 地址：0x2e3fa72
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3fa72(int param_1)

{
  int unaff_gp;

  *(uint *)(*(int *)(unaff_gp + 0xe94) + 0x4298) =
       *(uint *)(*(int *)(unaff_gp + 0xe94) + 0x4298) & 0xfffff0ff |
       ((uint)(0xf < param_1) * 0xf | param_1 * (uint)(param_1 < 0x10) & 0xf) << 8;
  return 0;
}
