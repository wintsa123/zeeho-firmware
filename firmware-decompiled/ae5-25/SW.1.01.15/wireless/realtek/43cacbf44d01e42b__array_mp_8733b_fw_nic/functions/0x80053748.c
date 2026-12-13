// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80053748
// 地址：0x80053748
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800537a6) overlaps instruction at (ram,0x800537a2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80053748(uint param_1,uint param_2)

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
  uVar6 = FUN_80051af0(param_1);
  uVar7 = FUN_80051b0c();
  uVar7 = (int)(uVar7 & 0x18) >> 3;
  if (param_2 == 1) {
    FUN_8005062c(s_TrySuccess_80202494);
    *(byte *)(iVar3 + -0x7fdf89f5) = extraout_v1 & 0xf0;
    FUN_80052954(param_1,uVar6,0,uVar7);
    cVar5 = '\x19';
    bVar9 = extraout_v1_00;
  }
  else {
    bVar9 = *(byte *)(iVar3 + -0x7fdf89f5);
    FUN_8005062c();
    bVar1 = (&DAT_8020760c)[iVar3];
    *(byte *)(iVar3 + -0x7fdf89f5) = bVar9 & 0xf0 | (bVar9 & 0xf) + 1 & 0xf;
    if ((bVar1 & 0x18) != 0) {
      uVar10 = (uint)(byte)(&DAT_8020760c)[iVar3];
      FUN_8005062c(0x802024a8);
      uVar8 = uVar10 >> 5 & 3;
      iVar4 = uVar8 + iVar3;
      uVar2 = (&DAT_80207600)[iVar4 + 4];
      (&DAT_8020760c)[iVar3] = (byte)uVar10 & 0x9f | (byte)((uVar8 + 1 & 3) << 5);
      (&DAT_8020760c)[iVar3] =
           (&DAT_8020760c)[iVar3] & 0xe7 | (((byte)(&DAT_8020760c)[iVar3] >> 3 & 3) + 3 & 3) << 3;
      uVar8 = (uint)(byte)(&DAT_80207600)[iVar4 + 0x26];
      if (uVar8 != 0xff) {
        uVar7 = uVar8;
      }
      FUN_8005062c(0x802024b8,uVar7);
      FUN_8005062c(param_1,uVar2);
      FUN_80052954();
      goto code_r0x800538bc;
    }
    FUN_800536c4(param_1);
    cVar5 = 'a';
    bVar9 = extraout_v1_01;
  }
  (&DAT_8020760c)[iVar3] = -cVar5 & bVar9;
code_r0x800538bc:
                    /* WARNING: Could not recover jumptable at 0x800538c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
