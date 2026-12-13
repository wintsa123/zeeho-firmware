// 功能：功能未能确认。
// 名称：FUN_800423c8
// 地址：0x800423c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800423c8(uint param_1)

{
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  undefined *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 unaff_retaddr;

  pcVar2 = DAT_802004d8 + (param_1 & 0xff);
  (*DAT_802004d8)();
  iVar3 = (int)pcVar2 * 0x80;
  puVar1 = &DAT_80200000;
  (*DAT_80200178)(0x802072ae,iVar3 + 0x28 + DAT_802013dc);
  (*DAT_80200178)(0x802072fa,iVar3 + 0x2a + *(int *)(puVar1 + 0x13dc),2);
  puVar1 = &DAT_80200000;
  (*DAT_80200178)(0x80207440,iVar3 + 0x2c + *(int *)(extraout_v1 + 0x13dc));
  iVar3 = (*DAT_80200178)(0x80207300,iVar3 + 0x30 + *(int *)(puVar1 + 0x13dc),0xa0);
  (*DAT_80200178)(0x802072e8,iVar3 + 0xd0 + DAT_802013dc,1);
  (*DAT_80200178)(0x802072f8,iVar3 + 0xd1 + *(int *)(extraout_v1_00 + 0x13dc),1);
  (*DAT_80200178)(0x802072ec,iVar3 + 0xd1 + *(int *)(extraout_v1_01 + 0x148c),4,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
