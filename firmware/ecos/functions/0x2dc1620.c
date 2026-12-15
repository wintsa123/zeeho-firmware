// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc4f00，读写参数对象字段。
// 名称：FUN_ram_02dc1620
// 地址：0x2dc1620
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc1620(int param_1)

{
  *(undefined4 *)(param_1 + 0x24c) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  FUN_ram_02dc4f00(param_1 + 0x48);
  return;
}
