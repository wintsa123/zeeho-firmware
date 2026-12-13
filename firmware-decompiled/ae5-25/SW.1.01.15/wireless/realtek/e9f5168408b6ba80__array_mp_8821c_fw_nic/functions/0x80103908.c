// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80103908
// 地址：0x80103908
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80103908(undefined1 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_8020453c & 0x7f) == 1) {
    if ((DAT_8020453d & 0xf0) != 0) {
      iVar1 = (*DAT_80207428)(0xc,0,param_1);
      (**(code **)(iVar1 + 0x7278))(param_1,0,0);
      goto code_r0x8010397c;
    }
  }
  else if ((DAT_8020453c & 0x7f) != 2) goto code_r0x8010397c;
  if (DAT_80204544 == '\0') {
    (*DAT_80207428)(4,1,param_1);
  }
code_r0x8010397c:
                    /* WARNING: Could not recover jumptable at 0x80103980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
