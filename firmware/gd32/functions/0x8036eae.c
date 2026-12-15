// 功能：0x8036ea4 的 Wi-Fi 自检回复段，按结果生成状态字节，附带结果及加偏移的半字，发送五字节 0xdb 回复并清理等待状态。
// 名称：FUN_08036eae
// 地址：0x8036eae
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08036eae(int param_1,short param_2)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  short local_d;

  local_10 = 0xdb;
  if (param_1 < 1) {
    local_f = 8;
  }
  else {
    local_f = 0;
  }
  local_d = param_2 + -0x8000;
  local_e = (undefined1)param_1;
  FUN_08036ae4(&local_10,5);
  FUN_08036d30();
  return;
}
