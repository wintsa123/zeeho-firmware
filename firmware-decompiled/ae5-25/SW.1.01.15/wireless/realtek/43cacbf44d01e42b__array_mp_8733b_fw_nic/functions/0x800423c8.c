// 功能：功能未能确认。
// 名称：FUN_800423c8
// 地址：0x800423c8
// 组件：array_mp_8733b_fw_nic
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
  (*DAT_80200178)(0x80207296,iVar3 + 0x28 + DAT_802013d4);
  (*DAT_80200178)(0x802072e2,iVar3 + 0x2a + *(int *)(puVar1 + 0x13d4),2);
  puVar1 = &DAT_80200000;
  (*DAT_80200178)(0x80207428,iVar3 + 0x2c + *(int *)(extraout_v1 + 0x13d4));
  iVar3 = (*DAT_80200178)(0x802072e8,iVar3 + 0x30 + *(int *)(puVar1 + 0x13d4),0xa0);
  (*DAT_80200178)(0x802072d0,iVar3 + 0xd0 + DAT_802013d4,1);
  (*DAT_80200178)(0x802072e0,iVar3 + 0xd1 + *(int *)(extraout_v1_00 + 0x13d4),1);
  (*DAT_80200178)(0x802072d4,iVar3 + 0xd1 + *(int *)(extraout_v1_01 + 0x1484),4,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
