// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80053768
// 地址：0x80053768
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800537c6) overlaps instruction at (ram,0x800537c2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80053768(uint param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte extraout_v1;
  byte extraout_v1_00;
  byte extraout_v1_01;
  byte bVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;

  param_1 = param_1 & 0xff;
  iVar3 = param_1 * 0x30;
  param_2 = param_2 & 0xff;
  uVar6 = FUN_80051b10(param_1);
  uVar7 = FUN_80051b2c();
  uVar7 = (int)(uVar7 & 0x18) >> 3;
  if (param_2 == 1) {
    FUN_8005064c(s_TrySuccess_802024b0);
    *(byte *)(iVar3 + -0x7fdf89dd) = extraout_v1 & 0xf0;
    FUN_80052974(param_1,uVar6,0,uVar7);
    cVar5 = '\x19';
    bVar9 = extraout_v1_00;
  }
  else {
    bVar9 = *(byte *)(iVar3 + -0x7fdf89dd);
    FUN_8005064c();
    bVar1 = (&DAT_80207624)[iVar3];
    *(byte *)(iVar3 + -0x7fdf89dd) = bVar9 & 0xf0 | (bVar9 & 0xf) + 1 & 0xf;
    if ((bVar1 & 0x18) != 0) {
      uVar10 = (uint)(byte)(&DAT_80207624)[iVar3];
      FUN_8005064c(0x802024c4);
      uVar8 = uVar10 >> 5 & 3;
      iVar4 = uVar8 + iVar3;
      uVar2 = (&DAT_80207618)[iVar4 + 4];
      (&DAT_80207624)[iVar3] = (byte)uVar10 & 0x9f | (byte)((uVar8 + 1 & 3) << 5);
      (&DAT_80207624)[iVar3] =
           (&DAT_80207624)[iVar3] & 0xe7 | (((byte)(&DAT_80207624)[iVar3] >> 3 & 3) + 3 & 3) << 3;
      uVar8 = (uint)(byte)(&DAT_80207618)[iVar4 + 0x26];
      if (uVar8 != 0xff) {
        uVar7 = uVar8;
      }
      FUN_8005064c(0x802024d4,uVar7);
      FUN_8005064c(param_1,uVar2);
      FUN_80052974();
      goto code_r0x800538dc;
    }
    FUN_800536e4(param_1);
    cVar5 = 'a';
    bVar9 = extraout_v1_01;
  }
  (&DAT_80207624)[iVar3] = -cVar5 & bVar9;
code_r0x800538dc:
                    /* WARNING: Could not recover jumptable at 0x800538e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
