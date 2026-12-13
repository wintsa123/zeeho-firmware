// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004360c
// 地址：0x8004360c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004360c(void)

{
  int iVar1;
  uint uVar2;

  *DAT_802017e8 = *DAT_802017e8 & 0xfe;
  DAT_80206e69 = (*DAT_80201588 & DAT_8020158c) != 0;
  if ((bool)DAT_80206e69) {
    _DAT_80206f90 = *DAT_802015dc;
    uVar2 = DAT_80201584;
  }
  else {
    _DAT_80206f90 = *DAT_802015dc;
    uVar2 = DAT_802017f0;
  }
  _DAT_80206f90 = _DAT_80206f90 & uVar2;
  iVar1 = FUN_80042f0c(1,DAT_80206e69);
  **(uint **)(iVar1 + 0x1494) = **(uint **)(iVar1 + 0x1494) | DAT_8020141c;
  if (DAT_80206eb0 == '\0') {
    DAT_80206eb0 = FUN_80040f48();
  }
  FUN_8004102c(1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
