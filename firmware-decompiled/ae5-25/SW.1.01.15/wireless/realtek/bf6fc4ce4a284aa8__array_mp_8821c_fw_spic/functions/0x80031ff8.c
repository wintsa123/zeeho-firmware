// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80031ff8
// 地址：0x80031ff8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80031ff8(void)

{
  code *in_v0;
  code *pcVar1;
  int iVar2;
  int unaff_s0;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;

  pcVar1 = (code *)(*in_v0)(0x948);
  iVar2 = (*pcVar1)(0x94c);
  uVar3 = *(undefined4 *)(iVar2 + 0x728c);
  pcVar1 = (code *)(**(code **)(unaff_s0 + 0x74d0))(0xc20,uVar3,0);
  (*pcVar1)(0x8f0,uVar3,0);
                    /* WARNING: Could not recover jumptable at 0x800320ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
