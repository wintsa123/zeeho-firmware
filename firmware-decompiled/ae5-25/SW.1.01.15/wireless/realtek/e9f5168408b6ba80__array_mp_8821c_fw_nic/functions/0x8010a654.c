// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010a654
// 地址：0x8010a654
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010a654(void)

{
  code *pcVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80204d30 & 3) == 0) {
    *pbRam8003e894 = DAT_80204d30 & 3;
    pcVar1 = (code *)(*DAT_8020724c)(&DAT_80204d30,0,0xd4);
    iVar2 = (*pcVar1)(&DAT_80207ddc,0,0x100);
    *(undefined4 *)(iVar2 + 0x7de0) = 1;
    *(undefined4 *)(iVar2 + 0x7ddc) = 0x66;
    *(undefined4 *)(iVar2 + 0x7de4) = 0x66;
    DAT_80204d31 = 0xff;
    DAT_80204d30 = DAT_80204d30 & 0x83 | 1;
  }
                    /* WARNING: Could not recover jumptable at 0x8010a6de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
