// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80052ac0
// 地址：0x80052ac0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80052be8) overlaps instruction at (ram,0x80052be4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052ac0(uint param_1)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint extraout_v1;
  undefined4 unaff_retaddr;
  undefined8 uVar7;

  param_1 = param_1 & 0xff;
  iVar1 = param_1 * 0x30;
  uVar7 = FUN_80051b10(param_1);
  puVar5 = (undefined4 *)(param_1 * 8 + DAT_80201908);
  FUN_80051eb0(param_1,*(undefined4 *)(param_1 * 8 + DAT_80201918),*puVar5);
  puVar6 = (undefined4 *)
           FUN_8005064c(0x802021f0,(uint)((ulonglong)uVar7 >> 0x20) & (uint)uVar7,puVar5);
  if (puVar6 == puVar5) {
    puVar5 = (undefined4 *)(uint)(byte)(&DAT_80207624)[iVar1];
  }
  FUN_80052974(param_1,puVar5,0,(byte)(&DAT_8020761f)[iVar1] >> 2 & 3);
  if ((extraout_v1 & 3) == 0) {
    uVar2 = 0x13;
  }
  else {
    uVar2 = 0x33;
  }
  (&DAT_8020761e)[iVar1] = uVar2;
  bVar3 = (&DAT_80207618)[iVar1];
  if (bVar3 < (byte)(&DAT_8020761e)[iVar1]) {
    (&DAT_8020761e)[iVar1] = bVar3;
  }
  switch((&DAT_80207620)[iVar1] & 0x1f) {
  case 0:
  case 2:
  case 4:
  case 9:
  case 0xc:
    (&DAT_80207637)[iVar1] = (&DAT_80207637)[iVar1] & 0x1f | 0x40;
    bVar4 = (&DAT_80207627)[iVar1] & 0xcf;
    bVar3 = 0x20;
    goto LAB_80052bc2;
  case 1:
  case 3:
  case 5:
  case 10:
  case 0xb:
    bVar3 = (&DAT_80207637)[iVar1] & 0x1f | 0x20;
    goto LAB_80052bb6;
  case 6:
  case 7:
  case 8:
    bVar3 = (&DAT_80207637)[iVar1];
    break;
  case 0xd:
  case 0xe:
    (&DAT_80207637)[iVar1] = (&DAT_80207637)[iVar1] & 0x1f | 0x60;
    bVar3 = (&DAT_80207627)[iVar1];
    bVar4 = 0x30;
    goto LAB_80052bc2;
  default:
    bVar3 = (&DAT_80207637)[iVar1];
  }
  bVar3 = bVar3 & 0x1f;
LAB_80052bb6:
  (&DAT_80207637)[iVar1] = bVar3;
  bVar4 = (&DAT_80207627)[iVar1] & 0xcf;
  bVar3 = 0x10;
LAB_80052bc2:
  (&DAT_80207627)[iVar1] = bVar4 | bVar3;
  FUN_8005064c(s_HR__bx_LR__bx_Type__bx_80202200,(&DAT_80207618)[iVar1],(&DAT_80207619)[iVar1],
               unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
