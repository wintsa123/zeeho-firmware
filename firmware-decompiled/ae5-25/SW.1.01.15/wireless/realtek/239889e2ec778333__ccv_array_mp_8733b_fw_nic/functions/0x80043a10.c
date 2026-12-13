// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80043a10
// 地址：0x80043a10
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80043a10(void)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80205207 & 1) == 0) {
    iVar2 = 0;
    uVar1 = FUN_80041688();
    if (iVar2 == 0) {
      uVar1 = uVar1 ^ 1;
      func_0x80049358();
      if ((((uVar1 == 0) && ((DAT_80206db1 & 3) == 0)) && (DAT_80206e48 == '\0')) &&
         ((((DAT_80206db1 & 4) == 0 && ((DAT_80206db1 & 0x10) == 0)) &&
          (((DAT_80206dac & 0x20) != 0 && (cRam80206b9e == '\0')))))) {
        FUN_800427cc();
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80043abe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
