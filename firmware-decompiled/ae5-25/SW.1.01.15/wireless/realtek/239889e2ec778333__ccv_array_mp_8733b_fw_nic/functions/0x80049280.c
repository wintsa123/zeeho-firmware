// 功能：功能未能确认；可见对 func_0x80017730 的调用。
// 名称：FUN_80049280
// 地址：0x80049280
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_80049280(int param_1)

{
  int in_v0;
  undefined4 uVar1;
  int extraout_v1;

  FUN_80040de0();
  uVar1 = 0;
  if (in_v0 == 0) {
    if (param_1 != 0) {
      func_0x80017730(param_1,(uint)DAT_80204875 * 0x2c + -0x7fdfb1b4,0x2c);
      (&DAT_80204e72)[(uint)*(byte *)(extraout_v1 + 0x4875) * 0x2c] = 0;
    }
    DAT_80204875 = DAT_80204875 + 1 & 0xf;
    DAT_80204877 = DAT_80204877 + -1;
    uVar1 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
