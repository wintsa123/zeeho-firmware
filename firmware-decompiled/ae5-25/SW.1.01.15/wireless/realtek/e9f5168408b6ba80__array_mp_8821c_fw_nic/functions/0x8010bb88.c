// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010bb88
// 地址：0x8010bb88
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010bb88(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if (((DAT_80204a70 & 1) != 0) && ((DAT_80204a72 & 8) != 0)) {
    if ((((DAT_80204a8d & 1) == 0) && ((DAT_80204a73 & 1) == 0)) || ((_DAT_80207dd8 & 0x100) != 0))
    {
      FUN_8003a7f0(0x8003bb89,0,1,UNRECOVERED_JUMPTABLE,0);
    }
    else {
      FUN_80034540(DAT_80207dc5 & 7,1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8010bc06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
