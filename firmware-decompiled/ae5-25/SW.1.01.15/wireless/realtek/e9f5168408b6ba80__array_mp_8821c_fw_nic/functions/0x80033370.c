// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80033370
// 地址：0x80033370
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80033370(char param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = DAT_802044d8 >> 1 & 0xf;
  bVar3 = (&DAT_802044e1)[uVar1 * 0x1e] & 7;
  if (bVar3 != 1) {
    if ((((&DAT_802044e1)[uVar1 * 0x1e] & 7) == 0) || (bVar3 == 2)) {
      if (((byte)(&DAT_802044e1)[uVar1 * 0x1e] >> 5 & 1) == 0) {
        iVar2 = (uVar1 + 0x7e8) * 2;
        FUN_80100000[iVar2 + 2] = (code)((byte)FUN_80100000[iVar2 + 2] & 0x8f);
        goto code_r0x8003342a;
      }
    }
    else if (bVar3 != 3) goto code_r0x8003342a;
  }
  DAT_802044dc = 2;
  FUN_801031cc(param_1 + ((byte)FUN_80100000[(uVar1 + 0x7e8) * 2 + 3] & 0xf));
code_r0x8003342a:
                    /* WARNING: Could not recover jumptable at 0x8003342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
