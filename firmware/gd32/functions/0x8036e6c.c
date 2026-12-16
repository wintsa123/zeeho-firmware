// 功能：仅当待处理请求号为 0x5a 时进入蓝牙自检结果回复段 0x8036e76。
// 名称：FUN_08036e6c
// 地址：0x8036e6c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036e6c(int param_1)

{
  undefined1 uStack_c;
  undefined1 uStack_b;

  if (_DAT_200078f0 != 0x5a) {
    return;
  }
  uStack_c = 0xda;
  if (param_1 == 1) {
    uStack_b = 0;
  }
  else {
    uStack_b = 8;
  }
  FUN_08036ae4(&uStack_c,2);
  FUN_08036d30();
  return;
}
