// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80052e04
// 地址：0x80052e04
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80053176) overlaps instruction at (ram,0x80053172)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052e04(uint param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  byte extraout_v1;
  byte extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  int extraout_v1_04;
  int extraout_v1_05;
  char *pcVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar11;
  byte local_28;
  byte local_27 [7];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_20 = param_1 & 0xff;
  iVar1 = local_20 * 0x30;
  local_14 = param_2 & 0xff;
  uVar2 = FUN_80051b10(local_20);
  *(undefined1 *)(extraout_v1_01 + 0x18) = uVar2;
  local_1c = (uint)*(byte *)(extraout_v1_01 + 0x18);
  uVar6 = (uint)(byte)(&DAT_80207618)[iVar1];
  uVar10 = local_1c & 0x7f;
  bVar3 = (&DAT_8020761f)[iVar1];
  local_27[0] = bVar3 >> 2 & 3;
  bVar5 = (&DAT_80207624)[iVar1];
  *(undefined1 *)(iVar1 + -0x7fdf89e4) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89e3) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89c2) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89c1) = 0xff;
  (&DAT_80207624)[iVar1] = bVar5 & 0xe7;
  local_18 = uVar6;
  iVar7 = FUN_8005064c(uVar6,local_1c,local_27[0],bVar3 & 3);
  if (uVar10 == uVar6) {
    if ((((&DAT_80207624)[iVar1] & 4) == 0) || ((local_1c & 0x80) != 0)) goto code_r0x80053156;
    local_28 = (byte)local_18 | 0x80;
    if ((_DAT_80207240 & 0x200) != 0) {
      pcVar9 = s_1_H_est__bx_80202298;
      goto LAB_8005302c;
    }
LAB_80053034:
    uVar10 = 1;
  }
  else {
    if (uVar10 <= local_18) {
      if (iVar7 == 0) {
        if ((local_27[0] < ((&DAT_8020761f)[iVar1] & 3)) && (0xb < local_28)) {
          bVar3 = local_27[0] + 1;
          local_27[0] = bVar3;
          if ((_DAT_80207240 & 0x200) != 0) {
            pcVar9 = (char *)0x802022e0;
LAB_80053030:
            uVar10 = 1;
            FUN_8005064c(pcVar9,bVar3);
            goto LAB_80053036;
          }
        }
        else {
          uVar11 = FUN_80051eac(local_20,&local_28,1,1);
          local_1c = (uint)((ulonglong)uVar11 >> 0x20);
          if ((int)uVar11 == 0) {
            while( true ) {
              uVar2 = FUN_80051d80(uVar10,1,local_20,(&DAT_80207624)[iVar1] & 3);
              *(undefined1 *)(extraout_v1_03 + 0x18) = uVar2;
              FUN_8005064c(0x802022fc,local_1c,uVar10,local_28);
              if (*(char *)(extraout_v1_04 + 0x18) != -1) break;
              if (local_18 <= uVar10) {
                *(char *)(extraout_v1_04 + 0x18) = (char)local_18;
                break;
              }
              local_1c = local_1c + 1;
              if (local_1c == 0x54) break;
              uVar10 = uVar10 + 1 & 0xff;
            }
            if ((_DAT_80207240 & 0x200) != 0) {
              pcVar9 = (char *)0x8020230c;
              goto LAB_8005302c;
            }
          }
          else if ((_DAT_80207240 & 0x200) != 0) {
            pcVar9 = (char *)0x802022ec;
LAB_8005302c:
            bVar3 = local_28;
            goto LAB_80053030;
          }
        }
      }
      else {
        FUN_80051d08(local_20,&local_28,local_27);
      }
      goto LAB_80053034;
    }
    FUN_8005064c(s_3_>H_est__bx_802022b4,local_28);
    uVar10 = 0;
    *(undefined1 *)(extraout_v1_02 + 0x18) = *(undefined1 *)(extraout_v1_02 + 0x28);
  }
LAB_80053036:
  iVar7 = FUN_8005064c(0x80202318,local_28,*(undefined1 *)(iVar1 + -0x7fdf89e4),
                       *(undefined1 *)(iVar1 + -0x7fdf89e3));
  uVar2 = FUN_800524e8(local_20,*(undefined1 *)(iVar7 + 0x18));
  *(undefined1 *)(extraout_v1_05 + 0x18) = uVar2;
  if (((&DAT_80207624)[iVar1] & 0x18) != 0) {
    uVar2 = *(undefined1 *)(iVar1 + -0x7fdf89e4);
    *(byte *)(iVar1 + -0x7fdf89e4) = (&DAT_80207624)[iVar1] & 0x18;
    uVar4 = FUN_800524e8(local_20,uVar2);
    uVar2 = *(undefined1 *)(iVar1 + -0x7fdf89e3);
    *(undefined1 *)(iVar1 + -0x7fdf89e3) = uVar4;
    FUN_800524e8(local_20,uVar2);
  }
  iVar7 = FUN_8005064c(0x80202328,local_28,*(undefined1 *)(iVar1 + -0x7fdf89e4),
                       *(undefined1 *)(iVar1 + -0x7fdf89e3));
  cVar8 = iVar7 == 0xff;
  if (*(char *)(iVar1 + -0x7fdf89e4) == -1) {
    *(char *)(iVar1 + -0x7fdf89e4) = (char)iVar7;
    *(undefined1 *)(iVar1 + -0x7fdf89e3) = 0xff;
    cVar8 = cVar8 + '\x01';
  }
  if (local_28 == 0xff) {
    local_28 = *(byte *)(iVar1 + -0x7fdf89e4);
    cVar8 = cVar8 + '\x01';
    *(undefined1 *)(iVar1 + -0x7fdf89e4) = 0xff;
LAB_800530ea:
    if (cVar8 == '\x01') {
      bVar3 = (&DAT_80207624)[iVar1];
      bVar5 = 8;
      goto LAB_800530f8;
    }
    if (cVar8 != '\x02') {
      FUN_8005064c(s_No_Up_Rate_80202338);
      (&DAT_80207624)[iVar1] = extraout_v1 & 0xe7;
      goto code_r0x80053156;
    }
    bVar5 = (&DAT_80207624)[iVar1] & 0xe7;
  }
  else {
    if (cVar8 != '\0') goto LAB_800530ea;
    bVar3 = (&DAT_80207624)[iVar1];
    bVar5 = 0x10;
LAB_800530f8:
    bVar5 = bVar3 & 0xe7 | bVar5;
  }
  (&DAT_80207624)[iVar1] = bVar5;
  if (local_14 == 1) {
    (&DAT_80207624)[iVar1] = (&DAT_80207624)[iVar1] & 0xe7;
    uVar10 = 0;
  }
code_r0x80053156:
  FUN_8005064c(s_2Rt__bx__bx__bx_Try__bx_M_Try__b_80202344,local_28,
               *(undefined1 *)(iVar1 + -0x7fdf89e4),*(undefined1 *)(iVar1 + -0x7fdf89e3),uVar10,
               (byte)(&DAT_80207624)[iVar1] >> 3 & 3);
  *(byte *)(iVar1 + -0x7fdf89dd) = extraout_v1_00 & 0xf | 0x10;
  FUN_80052974(local_20,local_28,uVar10);
                    /* WARNING: Could not recover jumptable at 0x80053198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
