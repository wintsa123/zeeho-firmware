// 功能：仅当待处理请求号为 0x5b 时进入 Wi-Fi 自检结果回复段 0x8036eae。
// 名称：FUN_08036ea4
// 地址：0x8036ea4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036ea4(int param_1,short param_2)

{
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  short sStack_d;

  if (_DAT_200078f0 != 0x5b) {
    return;
  }
  uStack_10 = 0xdb;
  if (param_1 < 1) {
    uStack_f = 8;
  }
  else {
    uStack_f = 0;
  }
  sStack_d = param_2 + -0x8000;
  uStack_e = (undefined1)param_1;
  FUN_08036ae4(&uStack_10,5);
  FUN_08036d30();
  return;
}
