// 功能：将 0 写入 param_1 偏移 4 处的字段。
// 名称：FUN_ram_02d30ea0
// 地址：0x2d30ea0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d30ea0(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
