// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：mntns_owner
// 地址：0xc04a5020
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mntns_owner(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}
