// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80102840
// 地址：0x80102840
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x80102856) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80102840(void)

{
  int in_v0;
  undefined4 in_v1;
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint in_stack_00000030;

  *(uint *)(in_v0 + _DAT_800372a0) = _DAT_8003729c & in_stack_00000030;
  uVar1 = in_v0 + 8U & 0xff00;
  if ((uVar1 == 0x1000) || (uVar1 == 0)) {
    iVar2 = _DAT_800372a8;
  }
  else {
    iVar2 = _DAT_800372ac;
  }
  *(undefined4 *)(in_v0 + iVar2) = in_v1;
                    /* WARNING: Could not recover jumptable at 0x801028a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
