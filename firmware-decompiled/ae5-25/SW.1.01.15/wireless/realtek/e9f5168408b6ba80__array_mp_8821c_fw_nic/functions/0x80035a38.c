// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80035a38
// 地址：0x80035a38
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80035a38(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  code *pcVar1;
  uint uVar2;
  int in_v1;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  *(undefined1 *)(in_v1 + 0x677) = param_2;
  *(undefined1 *)(in_v1 + 0x676) = param_2;
  *(undefined1 *)(in_v1 + 0x65d) = 0x1b;
  pcVar1 = DAT_802074d0;
  if ((DAT_8020835e != '\x01') && (param_1 != 0)) {
    (*DAT_802074d0)(0x1b00,0xffffffff,param_5 << 1 | _DAT_8003e498);
    iVar3 = _DAT_80208348;
    uVar2 = FUN_80039d08(0x1b24,0xffffffff,_DAT_80208348);
    (*pcVar1)(0x1b24,0xffffffff,iVar3 << 10 | uVar2 & 0xffffc3ff);
  }
                    /* WARNING: Could not recover jumptable at 0x80035abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
