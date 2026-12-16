// 功能：读取并返回 param_1 偏移 0x230 处的字段。
// 名称：fuse_get_attr_version
// 地址：0xc04e161c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 fuse_get_attr_version(int param_1)

{
  return *(undefined8 *)(param_1 + 0x230);
}
