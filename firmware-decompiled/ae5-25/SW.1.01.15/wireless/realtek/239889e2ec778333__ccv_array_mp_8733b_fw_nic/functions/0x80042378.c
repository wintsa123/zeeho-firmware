// 功能：功能未能确认。
// 名称：FUN_80042378
// 地址：0x80042378
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80042378(uint param_1)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = DAT_802004d8 + (param_1 & 0xff);
  (*DAT_802004d8)();
  iVar1 = (*DAT_80200178)(0x8020702c,(int)pcVar2 * 0x80 + DAT_80201488,0x10);
  *(uint *)(iVar1 + 0x6eb8) = (uint)*(byte *)(iVar1 + 0x7031) << 7;
                    /* WARNING: Treating indirect jump as return */
  return;
}
