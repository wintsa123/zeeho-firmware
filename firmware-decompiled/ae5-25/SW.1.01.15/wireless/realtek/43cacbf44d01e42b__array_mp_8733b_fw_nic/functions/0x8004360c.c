// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004360c
// 地址：0x8004360c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004360c(void)

{
  int iVar1;
  uint uVar2;

  *DAT_802017e0 = *DAT_802017e0 & 0xfe;
  DAT_80206e51 = (*DAT_80201580 & DAT_80201584) != 0;
  if ((bool)DAT_80206e51) {
    _DAT_80206f78 = *DAT_802015d4;
    uVar2 = DAT_8020157c;
  }
  else {
    _DAT_80206f78 = *DAT_802015d4;
    uVar2 = DAT_802017e8;
  }
  _DAT_80206f78 = _DAT_80206f78 & uVar2;
  iVar1 = FUN_80042f0c(1,DAT_80206e51);
  **(uint **)(iVar1 + 0x148c) = **(uint **)(iVar1 + 0x148c) | DAT_80201414;
  if (DAT_80206e98 == '\0') {
    DAT_80206e98 = FUN_80040f48();
  }
  FUN_8004102c(1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
