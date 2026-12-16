// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db023e，返回处理结果。
// 名称：FUN_ram_02db1344
// 地址：0x2db1344
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02db1344(void)

{
  int iVar1;

  iVar1 = FUN_ram_02db023e();
  return *(undefined1 *)(iVar1 + 0x2c);
}
