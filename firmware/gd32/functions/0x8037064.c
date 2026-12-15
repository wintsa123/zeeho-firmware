// 功能：产测命令 0x5d 的处理入口。使用 0x8036ae4 发送 7 字节回复。
// 名称：FUN_08037064
// 地址：0x8037064
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08037064(byte *param_1)

{
  byte local_10 [3];
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;

  local_10[0] = *param_1 | 0x80;
  local_10[1] = 0;
  local_10[2] = DAT_20000f7a;
  local_d = DAT_20000f79;
  local_c = DAT_20000f76;
  local_b = DAT_20000f75;
  local_a = DAT_20000f74;
  FUN_08036ae4(local_10,7);
  return;
}
