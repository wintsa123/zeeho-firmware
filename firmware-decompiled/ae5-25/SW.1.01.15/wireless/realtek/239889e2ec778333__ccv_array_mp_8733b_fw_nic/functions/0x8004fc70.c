// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004fc70
// 地址：0x8004fc70
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004fc70(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (((((DAT_802051ce & 1) != 0) && (DAT_80206bbd != '\x04')) && (DAT_80206bbe != '\x02')) &&
     ((DAT_802051ce & 2) == 0)) {
    iVar1 = (*DAT_80200450)();
    uVar2 = 0xc;
    if (iVar1 != 8) {
      if (iVar1 != 0) goto code_r0x8004fcca;
      uVar2 = 4;
    }
    FUN_80043ac0(uVar2,0,0);
  }
code_r0x8004fcca:
                    /* WARNING: Could not recover jumptable at 0x8004fcce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
