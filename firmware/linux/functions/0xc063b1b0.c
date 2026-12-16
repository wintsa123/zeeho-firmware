// 功能：修改设备分组 group：调用 dev_set_group 设置设备分组并返回 0。
// 名称：change_group
// 地址：0xc063b1b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 change_group(void)

{
  dev_set_group();
  return 0;
}
