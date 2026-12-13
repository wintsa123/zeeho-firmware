// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80106574
// 地址：0x80106574
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80106574(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;

  do {
    uVar1 = func_0x800364f0(5);
  } while (((uint)((ulonglong)uVar1 >> 0x20) & (uint)uVar1) != 0);
                    /* WARNING: Could not recover jumptable at 0x80106588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
