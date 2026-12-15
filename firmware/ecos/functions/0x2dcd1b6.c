// 功能：读取并返回 param_1 偏移 0x6d0 处的字段。
// 名称：FUN_ram_02dcd1b6
// 地址：0x2dcd1b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd1b6(int param_1)

{
  return *(undefined4 *)(param_1 + 0x6d0);
}
