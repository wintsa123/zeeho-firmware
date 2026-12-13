// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80033a14
// 地址：0x80033a14
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80033a14(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80204a8d >> 1 & 3) == 2) {
    if (bRam80204a8f < 3) {
      if ((DAT_80204a8c & 4) == 0) {
        bRam80204a8f = bRam80204a8f + 1;
        uVar1 = (*DAT_80207370)(3);
        cRam80207dc7 = func_0x8003bc08(1,uVar1 & 7);
        cRam80207dc7 = cRam80207dc7 + '\x01';
        goto LAB_80033a94;
      }
    }
    DAT_80204a8d = DAT_80204a8d & 0xf9;
    DAT_80204a91 = 5;
  }
LAB_80033a94:
                    /* WARNING: Could not recover jumptable at 0x80033a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
