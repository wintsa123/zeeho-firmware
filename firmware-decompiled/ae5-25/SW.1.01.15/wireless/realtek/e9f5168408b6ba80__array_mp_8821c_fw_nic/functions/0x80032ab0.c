// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80032ab0
// 地址：0x80032ab0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80032ab0(uint param_1)

{
  ushort uVar1;
  ushort in_v0;
  int in_v1;
  int iVar2;
  int unaff_s1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 < 0x20) {
    uVar1 = *(ushort *)(in_v1 + 0x431c);
    iVar2 = (*(byte *)(unaff_s1 + 0x4318) & 0x3f) << 10;
  }
  else {
    uVar1 = *(ushort *)(in_v1 + 0x431c);
    iVar2 = 0x7c00;
  }
  iVar2 = (*DAT_80207438)(uVar1 & in_v0,iVar2);
  iVar2 = (**(code **)(iVar2 + 0x75e8))(2);
  if (*(int *)(iVar2 + 0x7608) == 0) {
    (*(code *)0x0)();
  }
                    /* WARNING: Could not recover jumptable at 0x80032b26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
