// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d10b6c，使用字符串 "assertion failed: d >= 6"，并访问全局量 LAB_ram_02d44550，根据条件分支处理。
// 名称：FUN_ram_02d44512
// 地址：0x2d44512
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d44512(undefined4 param_1,undefined4 param_2,short *param_3,uint param_4,uint param_5
                     )

{
  char *pcVar1;
  short *psVar2;
  undefined4 uVar3;
  short *extraout_a2;
  uint extraout_a3;
  uint extraout_a4;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  undefined8 uVar9;

  uVar9 = CONCAT44(param_2,param_1);
  if ((int)param_5 < 6) {
    pcVar1 = "assertion failed: d >= 6";
    uVar3 = 0x43;
  }
  else {
    if ((param_5 & 1) == 0) goto LAB_ram_02d44550;
    pcVar1 = "assertion failed: (d & 1) == 0";
    uVar3 = 0x44;
  }
  while( true ) {
    uVar9 = FUN_ram_02d31168(pcVar1,"silk/LPC_analysis_filter.c",uVar3);
    param_3 = extraout_a2;
    param_4 = extraout_a3;
    param_5 = extraout_a4;
LAB_ram_02d44550:
    if ((int)param_5 <= (int)param_4) break;
    pcVar1 = "assertion failed: d <= len";
    uVar3 = 0x45;
  }
  psVar2 = (short *)((int)((ulonglong)uVar9 >> 0x20) + param_5 * 2);
  for (uVar7 = param_5; uVar7 != param_4; uVar7 = uVar7 + 1) {
    iVar5 = (int)psVar2[-1] * (int)*param_3 + (int)psVar2[-2] * (int)param_3[1] +
            (int)psVar2[-3] * (int)param_3[2] + (int)psVar2[-4] * (int)param_3[3] +
            (int)psVar2[-5] * (int)param_3[4] + (int)psVar2[-6] * (int)param_3[5];
    psVar8 = psVar2 + -7;
    for (iVar6 = 6; iVar6 < (int)param_5; iVar6 = iVar6 + 2) {
      iVar5 = iVar5 + (int)*psVar8 * (int)param_3[iVar6] + (int)psVar8[-1] * (int)param_3[iVar6 + 1]
      ;
      psVar8 = psVar8 + -2;
    }
    iVar5 = (*psVar2 * 0x1000 - iVar5 >> 0xb) + 1 >> 1;
    if (iVar5 < 0x8000) {
      if (iVar5 < -0x8000) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = (undefined2)iVar5;
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    *(undefined2 *)((int)uVar9 + uVar7 * 2) = uVar4;
    psVar2 = psVar2 + 1;
  }
  FUN_ram_02d10b6c((int)uVar9,0,param_5 * 2);
  return;
}
