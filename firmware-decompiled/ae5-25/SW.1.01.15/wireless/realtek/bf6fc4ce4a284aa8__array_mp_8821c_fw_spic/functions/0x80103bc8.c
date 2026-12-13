// 功能：功能未能确认；可见对 *_DAT_80037268 执行掩码为 1 的按位或操作。
// 名称：FUN_80103bc8
// 地址：0x80103bc8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80103bc8(char param_1,undefined1 *param_2)

{
  undefined1 uVar1;

  if ((((byte)(param_1 - 0x40U) < 0x20) || (param_1 == '\0')) || (param_1 == '\x01')) {
    uVar1 = 0;
  }
  else {
    *_DAT_80037268 = *_DAT_80037268 | 1;
    *_DAT_80037200 = param_1;
    uVar1 = 0xe;
  }
  *param_2 = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
