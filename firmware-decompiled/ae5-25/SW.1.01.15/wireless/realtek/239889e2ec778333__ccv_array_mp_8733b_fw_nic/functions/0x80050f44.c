// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80050f44
// 地址：0x80050f44
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80050fa4) overlaps instruction at (ram,0x80050fa0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050f44(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 unaff_retaddr;

  uVar6 = (uint)*param_1;
  pbVar2 = (byte *)(uVar6 * 8 + DAT_80201908);
  param_1 = param_1 + 3;
  pbVar5 = (byte *)(uVar6 * 8 + DAT_8020190c);
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    *pbVar2 = bVar1;
    pbVar2 = pbVar2 + 1;
  } while (pbVar2 != pbVar5);
  iVar3 = FUN_8005064c(s_Mask1__x_80201f4c,*(undefined4 *)(uVar6 * 8 + DAT_80201908));
  uVar4 = *(uint *)(uVar6 * 8 + *(int *)(iVar3 + 0x1908)) & DAT_802017e4;
  if (((((byte)(DAT_802071ed - 1U) < 2) || (DAT_802071f2 == '\x01')) || (DAT_802071f2 == '\x02')) &&
     (uVar4 != 0)) {
    do {
      *DAT_802014ac = 0;
      *DAT_8020180c = DAT_80201910;
    } while( true );
  }
  if ((DAT_802071ed != '\x03') || (uVar4 < 0x400)) {
    FUN_80052ac0(uVar6,DAT_802071ed - 1U,0xff,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
    return;
  }
  do {
    *DAT_802014ac = 0;
    *DAT_8020180c = DAT_80201914;
  } while( true );
}
