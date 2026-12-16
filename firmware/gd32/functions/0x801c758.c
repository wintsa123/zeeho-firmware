// 功能：判断 0x200011ca 是否为 1，供 0x801c76c 选择 TBOX 数据解析分支。
// 名称：FUN_0801c758
// 地址：0x801c758
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801c758(void)

{
  return DAT_200011ca == '\x01';
}
