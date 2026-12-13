// 功能：注册 persistent_clock。
// 名称：register_persistent_clock
// 地址：0xc07dfbd4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 register_persistent_clock(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((DAT_c0804fd0 == -0x3fbf043f) && (DAT_c0804fd4 == -0x3fbf043f)) {
    if (param_1 != 0) {
      DAT_c0804fd4 = param_1;
    }
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = 0;
      DAT_c0804fd0 = param_2;
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
