// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80052148
// 地址：0x80052148
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80052388) overlaps instruction at (ram,0x80052384)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052148(uint param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined2 *puVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  param_3 = param_3 & 0xff;
  iVar3 = (param_1 & 0xff) * 0x30;
  param_2 = param_2 & 0xffff;
  uVar10 = (uint)*(ushort *)((param_3 + 0x1444) * 2 + -0x7fdfaec6);
  uVar9 = param_2 - uVar10;
  if (param_2 < uVar10) {
    uVar9 = uVar10 - param_2;
  }
  uVar6 = (uint)*(ushort *)((param_3 + 0x1498) * 2 + -0x7fdfaec6);
  if (((uVar9 & 0xffff) - 1 & 0xffff) < 7) {
    if (param_2 < uVar10) {
      iVar7 = (param_3 + 0x1444) * 2;
      iVar1 = iVar7 + -0x7fdfaec8;
      sVar5 = *(short *)(iVar7 + -0x7fdfaec6) + -1;
    }
    else {
      iVar7 = (param_3 + 0x1444) * 2;
      iVar1 = iVar7 + -0x7fdfaec8;
      sVar5 = *(short *)(iVar7 + -0x7fdfaec6) + 1;
    }
  }
  else {
    iVar1 = (param_3 + 0x1444) * 2 + -0x7fdfaec8;
    sVar5 = (short)((int)(uVar10 * 7 + param_2) >> 3);
  }
  *(short *)(iVar1 + 2) = sVar5;
  uVar8 = (uint)*(ushort *)((param_3 + 0x1444) * 2 + -0x7fdfaec6);
  uVar9 = FUN_8005064c(s_PER_NewMa__bx__OldMa__bx__Cur__b_802020a8,uVar8,uVar10,param_2);
  if (uVar10 < uVar9) {
    uVar10 = param_2 - uVar10;
    *(byte *)(iVar3 + -0x7fdf89df) =
         *(byte *)(iVar3 + -0x7fdf89df) & 0xc3 | (*(byte *)(iVar3 + -0x7fdf89df) >> 2 & 7) << 3;
  }
  else {
    uVar10 = uVar10 - uVar9;
    *(byte *)(iVar3 + -0x7fdf89df) =
         *(byte *)(iVar3 + -0x7fdf89df) & 0xc3 |
         ((*(byte *)(iVar3 + -0x7fdf89df) >> 2 & 7) << 1 | 1) << 2;
  }
  uVar10 = uVar10 & 0xffff;
  if ((*(byte *)(iVar3 + -0x7fdf89df) >> 2 & 3) - 1 < 2) {
    uVar9 = 9;
    if (uVar10 < 9) {
      uVar9 = uVar10;
    }
    uVar10 = uVar9;
  }
  else {
    uVar9 = uVar6;
    if (2 < uVar10) goto LAB_80052310;
  }
  puVar2 = (undefined *)0x80205138;
  if ((_DAT_80207240 & 0x100) == 0) {
    puVar2 = &DAT_80200000;
  }
  iVar3 = FUN_8005064c(s_Map__bx_Dif__bx_oft__bx_802020cc,*(byte *)(iVar3 + -0x7fdf89df) >> 2 & 0xf,
                       uVar10,puVar2[uVar10 + 0x29da]);
  uVar9 = 0;
  uVar10 = uVar6 + *(byte *)(uVar10 + iVar3 + 0x7b12) & 0xffff;
  if ((9 < uVar10) && (uVar9 = uVar10 - 10 & 0xffff, 0x1e < uVar9)) {
    uVar9 = 0x1e;
  }
  *(short *)((param_3 + 0x1498) * 2 + -0x7fdfaec6) = (short)uVar9;
LAB_80052310:
  uVar10 = uVar8;
  FUN_8005064c(uVar8,uVar6,uVar9);
  uVar6 = uVar9;
  if (10 < uVar10) {
    uVar10 = 1;
    if (uVar9 < 0x15) {
      uVar10 = 3 - (10 < uVar9);
    }
    uVar6 = uVar9 + ((int)(uVar8 - 10) >> (uVar10 & 0x1f)) & 0xffff;
  }
  if (0x27 < uVar6) {
    uVar6 = 0x28;
  }
  uVar10 = 0;
  if (uVar9 < 3) {
    uVar10 = param_2 >> 2;
  }
  puVar4 = (undefined2 *)FUN_8005064c(s_Dec_ofst_P_N____bx__bx_802020f4,uVar10,uVar6);
  *puVar4 = (short)uVar10;
  *param_4 = (short)uVar6;
                    /* WARNING: Treating indirect jump as return */
  return;
}
