// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80034540
// 地址：0x80034540
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80034540(void)

{
  code *in_v0;
  code *pcVar1;
  int in_v1;
  int iVar2;
  int unaff_s1;
  int iVar3;
  undefined8 uVar4;
  ushort *in_stack_00000010;
  ushort *puStack00000014;
  code *UNRECOVERED_JUMPTABLE;

  (*in_v0)(in_stack_00000010,*(undefined4 *)(in_v1 + 0x10),0x10);
  iVar3 = (int)in_stack_00000010 + unaff_s1 * 2;
  in_stack_00000010 = (ushort *)(&DAT_802041b4 + iVar3 * 0x10);
  puStack00000014 = (ushort *)(&DAT_802040b4 + iVar3 * 0x10);
  iVar3 = _DAT_8003e4b8;
  do {
    iVar2 = 1;
    (*DAT_802074d0)(0x1bd8,1,iVar3);
    uVar4 = FUN_80039d08(0x1bfc,-iVar2);
    iVar3 = iVar3 + 4;
    *puStack00000014 =
         (ushort)((uint)*(undefined4 *)((int)((ulonglong)uVar4 >> 0x20) + -0x1b44) >> 0x10) &
         (ushort)((ulonglong)uVar4 >> 0x10);
    puStack00000014 = puStack00000014 + 1;
    *in_stack_00000010 = (ushort)uVar4 & 0xfff;
    in_stack_00000010 = in_stack_00000010 + 1;
  } while (_DAT_8003e4c0 != iVar3);
  pcVar1 = (code *)(*DAT_802074d0)(0x1bd8,0xffffffff,0);
  (*pcVar1)(0x1b0c,0x3000,0);
                    /* WARNING: Could not recover jumptable at 0x800345ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
