// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: ( LPC_order & 1 ) == 0"，并访问全局量 LAB_ram_02d4630c，根据条件分支处理。
// 名称：FUN_ram_02d462d4
// 地址：0x2d462d4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d462d4(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  byte *pbVar1;
  int iVar2;
  int extraout_a2;
  int extraout_a4;
  uint extraout_a5;
  int iVar3;
  int iVar4;
  int unaff_s1;
  short *psVar5;
  short *unaff_s3;
  int unaff_s4;
  int unaff_s5;
  int extraout_t0;
  int iVar6;
  short *psVar7;
  short *extraout_t1;
  int iVar8;
  short *psVar9;

  if ((param_6 & 1) != 0) {
    param_1 = FUN_ram_02d31168("assertion failed: ( LPC_order & 1 ) == 0","silk/NLSF_VQ.c",0x31);
    param_3 = extraout_a2;
    param_5 = extraout_a4;
    param_6 = extraout_a5;
    iVar6 = extraout_t0;
    psVar7 = extraout_t1;
    goto LAB_ram_02d4630c;
  }
  unaff_s4 = param_6 * 2;
  psVar7 = (short *)(param_4 + unaff_s4);
  unaff_s3 = (short *)(param_2 + unaff_s4);
  unaff_s5 = param_6 - 2;
  for (iVar6 = 0; iVar6 < param_5; iVar6 = iVar6 + 1) {
    iVar3 = 0;
    unaff_s1 = 0;
    psVar5 = unaff_s3;
    iVar8 = unaff_s5;
    psVar9 = psVar7;
    while( true ) {
      if (iVar8 < 0) break;
      iVar2 = (int)(short)(psVar5[-1] + (ushort)*(byte *)(param_3 + iVar8 + 1) * -0x80) *
              (int)psVar9[-1];
      iVar4 = iVar2 - (iVar3 >> 1);
      pbVar1 = (byte *)(param_3 + iVar8);
      iVar8 = iVar8 + -2;
      iVar3 = (int)(short)(psVar5[-2] + (ushort)*pbVar1 * -0x80) * (int)psVar9[-2];
      iVar2 = iVar3 - (iVar2 >> 1);
      unaff_s1 = (iVar2 * (uint)(-1 < iVar2) | -iVar2 * (uint)(iVar2 < 0)) +
                 unaff_s1 + (iVar4 * (uint)(-1 < iVar4) | -iVar4 * (uint)(iVar4 < 0));
      psVar5 = psVar5 + -2;
      psVar9 = psVar9 + -2;
    }
LAB_ram_02d4630c:
    *(int *)(param_1 + iVar6 * 4) = unaff_s1;
    param_3 = param_3 + param_6;
    psVar7 = (short *)((int)psVar7 + unaff_s4);
  }
  return;
}
