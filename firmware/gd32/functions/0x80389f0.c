// 功能：根据结果生成 0xb9 回复，成功状态为 0，其他为 8，并移除等待回调。
// 名称：FUN_080389f0
// 地址：0x80389f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080389f0(int param_1)

{
  undefined1 local_c;
  undefined1 local_b;

  local_c = 0xb9;
  if (param_1 == 1) {
    local_b = 0;
  }
  else {
    local_b = 8;
  }
  FUN_08018c4c(0x8036ef1);
  FUN_08036ae4(&local_c,2);
  return;
}
