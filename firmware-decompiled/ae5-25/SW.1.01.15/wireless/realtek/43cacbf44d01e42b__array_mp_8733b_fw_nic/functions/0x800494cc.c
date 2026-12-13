// 功能：功能未能确认；可见对 func_0x8001778c 的调用。
// 名称：FUN_800494cc
// 地址：0x800494cc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_800494cc(int param_1)

{
  int in_v0;
  undefined4 uVar1;
  int extraout_v1;

  FUN_80049374();
  uVar1 = 0;
  if (in_v0 == 0) {
    if (param_1 != 0) {
      FUN_800482d4();
      func_0x8001778c(param_1,(uint)DAT_80204860 * 0x2c + -0x7fdfaf0c,0x2c);
      *(undefined1 *)((uint)*(byte *)(extraout_v1 + 0x4860) * 0x2c + -0x7fdfaee6) = 0;
    }
    DAT_80204860 = 0;
    DAT_80204862 = DAT_80204862 + -1;
    uVar1 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
