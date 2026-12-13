// 功能：功能未能确认；通过 param_1 * 4 + -0x7ffc2280 处的函数指针间接调用。
// 名称：FUN_801035b8
// 地址：0x801035b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_801035b8(uint param_1)

{
  param_1 = param_1 & 0xff;
  if ((((DAT_80204542 & 3) == 0) && (DAT_80204544 != param_1)) && (param_1 < 0xd)) {
                    /* WARNING: Could not emulate address calculation at 0x801035fe */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 * 4 + -0x7ffc2280))();
    return;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
