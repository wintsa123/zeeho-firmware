// 功能：0x8036e6c 的蓝牙自检回复段，输入为 1 时回复 0xda 和状态 0，否则状态为 8，随后清理定时器。
// 名称：FUN_08036e76
// 地址：0x8036e76
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08036e76(int param_1)

{
  undefined1 local_c;
  undefined1 local_b;

  local_c = 0xda;
  if (param_1 == 1) {
    local_b = 0;
  }
  else {
    local_b = 8;
  }
  FUN_08036ae4(&local_c,2);
  FUN_08036d30();
  return;
}
