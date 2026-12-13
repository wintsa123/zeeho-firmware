// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004e5d4
// 地址：0x8004e5d4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004e682) overlaps instruction at (ram,0x8004e67e)
    */

void FUN_8004e5d4(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;

  iVar1 = (*DAT_80200178)(&DAT_802051b7,param_1,7);
  *(undefined1 *)(iVar1 + 0x6e30) = *(undefined1 *)(iVar1 + 0x51bb);
  *(undefined1 *)(iVar1 + 0x6e32) = 0;
  if ((*(byte *)(iVar1 + 0x51b7) & 0x7f) == 0) {
    *(undefined1 *)(iVar1 + 0x6e33) = 1;
  }
  else {
    *(undefined1 *)(iVar1 + 0x6e33) = 0;
  }
  if ((DAT_80206e31 == (DAT_802051b7 & 0x7f)) && ((DAT_802051b7 & 0x7f) != 0)) {
    puVar2 = (undefined *)FUN_800441bc(DAT_802051ba >> 5);
  }
  else {
    puVar2 = &DAT_80200000;
  }
  puVar3 = puVar2 + 0x5120;
  if (((DAT_802015c0 & *(uint *)(puVar2 + 0x6e30)) != 4) || ((puVar2[0x6d97] & 4) == 0)) {
    puVar3 = &DAT_80200000;
  }
  puVar3[0x1d12] = 1;
  iVar1 = FUN_800427ec(1,0);
  *(byte *)(iVar1 + 0x6e31) = *(byte *)(iVar1 + 0x51b7) & 0x7f;
                    /* WARNING: Treating indirect jump as return */
  return;
}
