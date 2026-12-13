// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8005319c
// 地址：0x8005319c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005335c) overlaps instruction at (ram,0x80053358)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8005319c(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  byte extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  char *pcVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 unaff_retaddr;
  undefined1 auStack_50 [16];
  undefined4 local_40;
  uint local_3c;
  char local_38;
  byte local_37 [7];
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;

  uVar8 = 0xff;
  local_2c = param_1 & 0xff;
  iVar3 = local_2c * 0x30;
  local_1c = param_2 & 0xff;
  local_18 = param_3 & 0xff;
  uVar4 = FUN_80051b10();
  *(undefined1 *)(extraout_v1_00 + 0x18) = uVar4;
  local_20 = (uint)*(byte *)(extraout_v1_00 + 0x18);
  local_28 = (uint)(byte)(&DAT_80207618)[iVar3];
  local_24 = (uint)(byte)(&DAT_80207619)[iVar3];
  bVar1 = (&DAT_8020761f)[iVar3];
  local_37[0] = bVar1 >> 2 & 3;
  bVar2 = (&DAT_80207624)[iVar3];
  *(undefined1 *)(iVar3 + -0x7fdf89e4) = 0xff;
  *(undefined1 *)(iVar3 + -0x7fdf89e3) = 0xff;
  *(undefined1 *)(iVar3 + -0x7fdf89c2) = 0xff;
  *(undefined1 *)(iVar3 + -0x7fdf89c1) = 0xff;
  (&DAT_80207624)[iVar3] = bVar2 & 0xe7;
  uVar9 = 3;
  if ((_DAT_80207240 & 0x400) == 0) {
    uVar9 = local_1c;
  }
  FUN_8005064c(s_DnRate_bx_BW_bx_MaxBW_bx_80202368,local_20,local_37[0],bVar1 & uVar9);
  if (extraout_v1_01 == 0) goto code_r0x8005333c;
  local_30 = local_20 & 0x7f;
  if (local_28 < local_30) {
    local_38 = (char)local_28;
  }
  if (local_30 == local_24) goto code_r0x8005333c;
  if (local_24 < local_30) {
    if (local_30 == 0) {
      uVar9 = 0;
      iVar5 = FUN_80051eac(local_2c,&local_38,2,2);
      if (iVar5 == 0) {
        for (; uVar9 < local_1c; uVar9 = uVar9 + 1 & 0xff) {
          local_28 = local_30 - 0x54 & 0xff;
          while( true ) {
            puVar7 = auStack_50;
            uVar4 = FUN_80051d80(auStack_50,2,local_2c,(&DAT_80207624)[iVar3] & 3);
            puVar7[0x18] = uVar4;
            if (local_30 <= local_24) break;
            if ((local_38 != -1) || (local_30 = local_30 - 1 & 0xff, local_30 == local_28))
            goto code_r0x800532e0;
          }
          puVar7[0x18] = (char)local_24;
code_r0x800532e0:
        }
        if ((_DAT_80207240 & 0x400) != 0) {
          pcVar6 = (char *)0x802023a0;
          goto code_r0x80053314;
        }
      }
      else if ((_DAT_80207240 & 0x400) != 0) {
        pcVar6 = (char *)0x80202390;
code_r0x80053314:
        uVar8 = 1;
        FUN_8005064c(pcVar6,local_38);
        goto LAB_8005331a;
      }
    }
    else {
      FUN_80051d08(local_2c,&local_38,local_37);
      if ((_DAT_80207240 & 0x400) != 0) {
        pcVar6 = s_5_BwDwn__bx_80202384;
        goto code_r0x80053314;
      }
    }
    uVar8 = 1;
  }
  else {
    local_38 = (char)local_24;
    uVar8 = 0;
  }
LAB_8005331a:
  if (local_18 == 1) {
    (&DAT_80207624)[iVar3] = (&DAT_80207624)[iVar3] & 0xe7;
    uVar8 = 0;
  }
code_r0x8005333c:
  local_3c = (byte)(&DAT_80207624)[iVar3] >> 3 & 3;
  local_40 = uVar8;
  FUN_8005064c(s_Rt__bx__bx__bx_Try__bx_M_Try__bx_802023b0,local_38,
               *(undefined1 *)(iVar3 + -0x7fdf89e4),*(undefined1 *)(iVar3 + -0x7fdf89e3));
  *(byte *)(iVar3 + -0x7fdf89dd) = extraout_v1 & 0xf | 0x20;
  FUN_80052974(local_2c,local_38,uVar8,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
