// 功能：功能未能确认。
// 名称：FUN_800576b4
// 地址：0x800576b4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800576b4(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;

  (*DAT_80200178)(&DAT_80206bd9,param_1,2);
  bVar1 = *(byte *)(param_1 + 6);
  bVar2 = *(byte *)(param_1 + 5);
  bVar3 = *(byte *)(param_1 + 3);
  bVar4 = *(byte *)(param_1 + 4);
  DAT_80206bd8 = DAT_80206bd8 & 0xf | *(char *)(param_1 + 2) << 4 | 1;
  uVar6 = (uint)DAT_80206bd8;
  (*DAT_802001e8)(uVar6);
  iVar5 = (*DAT_802001f0)(uVar6 >> 4);
  **(byte **)(iVar5 + 0x1ac0) = **(byte **)(iVar5 + 0x1ac0) & 0xf8 | DAT_80206bd8 >> 4;
  *DAT_80201ac4 = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 | (uint)bVar4 << 8;
  (*DAT_802001b0)(0,0x2000);
                    /* WARNING: Treating indirect jump as return */
  return;
}
