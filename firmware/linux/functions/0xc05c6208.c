// 功能：显示 avoid_reset_quirk 标志（dev->quirks 的 0x10 位），返回写入长度 2。
// 名称：avoid_reset_quirk_show
// 地址：0xc05c6208
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 avoid_reset_quirk_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%d\n",(*(uint *)(param_1 + 0x200) & 0x1f) >> 4);
  return 2;
}
