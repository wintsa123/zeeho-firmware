// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80046e6c
// 地址：0x80046e6c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80046e6c(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;

  cVar1 = *param_3;
  if ((param_4 != 0) && (cVar1 != '\0')) {
    if (cVar1 == '\x01') {
      if (cRam802046c8 != '\0') {
        bVar2 = 0xbf;
        bVar3 = *pbRam80201a60;
      }
      else {
        bVar3 = 0xff;
        bVar2 = *pbRam80201a60 | 0x40;
      }
      cRam802046c8 = cRam802046c8 == '\0';
      *pbRam80201a60 = bVar2 & bVar3;
    }
    else {
      if (cVar1 != '\x02') goto code_r0x80046f16;
      uRam802044c8 = 0xdd;
      cRam802044c9 = cRam802046c8;
      (*DAT_80200178)(param_1,0x802046ca,2);
    }
    FUN_80046d70();
  }
code_r0x80046f16:
                    /* WARNING: Could not recover jumptable at 0x80046f1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
