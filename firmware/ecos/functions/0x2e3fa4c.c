// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xe94、0x4284，返回处理结果。
// 名称：FUN_ram_02e3fa4c
// 地址：0x2e3fa4c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3fa4c(short param_1)

{
  uint *puVar1;
  int unaff_gp;

  puVar1 = (uint *)(*(int *)(unaff_gp + 0xe94) + 0x4284);
  *puVar1 = *puVar1 & 0xff;
  *puVar1 = *puVar1 | (uint)(ushort)(param_1 << 8);
  return 0;
}
