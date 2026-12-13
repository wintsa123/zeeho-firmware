// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004b8e8
// 地址：0x8004b8e8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004b8e8(uint param_1,ushort param_2,ushort param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;

  uVar3 = param_1 & 0xffff;
  uVar1 = 0;
  while( true ) {
    *param_5 = uVar1;
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar2 = DAT_80201410;
    }
    else {
      iVar2 = DAT_80201414;
    }
    if (((*(ushort *)(uVar3 + iVar2) & param_2) == param_3) || (param_4 <= *param_5)) break;
    iVar2 = (*DAT_80200744)(10);
    uVar1 = iVar2 + 1;
  }
  if (*param_5 < param_4) {
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      *(ushort *)(uVar3 + DAT_80201410) = param_2;
    }
    else {
      *(ushort *)(uVar3 + DAT_80201414) = param_2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004b9a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
