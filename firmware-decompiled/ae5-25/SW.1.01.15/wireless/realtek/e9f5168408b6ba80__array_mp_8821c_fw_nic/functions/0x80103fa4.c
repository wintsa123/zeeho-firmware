// 功能：功能未能确认；检查条件 param_1 < 5。
// 名称：FUN_80103fa4
// 地址：0x80103fa4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80103fa4(uint param_1,char param_2)

{
  byte bVar1;
  byte bVar2;

  param_1 = param_1 & 0xff;
  if (param_2 == '\0') {
    if (param_1 < 5) {
                    /* WARNING: Could not emulate address calculation at 0x8010413e */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 * 4 + -0x7ffc2210))();
      return;
    }
    bVar1 = 0xf8;
    bVar2 = *_DAT_8003e374;
  }
  else {
    if (param_1 < 5) {
                    /* WARNING: Could not emulate address calculation at 0x80103fc6 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 * 4 + -0x7ffc2224))();
      return;
    }
    bVar2 = 0xff;
    bVar1 = *_DAT_8003e374 | 7;
  }
  *_DAT_8003e374 = bVar1 & bVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}
