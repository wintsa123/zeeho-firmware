// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: L > 0"，并访问全局量 LAB_ram_02d44eca，根据条件分支处理。
// 名称：FUN_ram_02d44ea0
// 地址：0x2d44ea0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d44ea0(short *param_1,int param_2)

{
  int extraout_a2;
  int iVar1;
  short *extraout_a3;
  short *extraout_a4;
  short *psVar2;
  int iVar3;
  int extraout_a5;
  int unaff_s0;
  undefined8 uVar4;

  uVar4 = CONCAT44(param_2,param_1);
  if (param_2 < 1) {
    uVar4 = FUN_ram_02d31168("assertion failed: L > 0","silk/sort.c",0x90);
    iVar1 = extraout_a2;
    param_1 = extraout_a3;
    psVar2 = extraout_a4;
    iVar3 = extraout_a5;
    goto LAB_ram_02d44eca;
  }
  iVar3 = 1;
  do {
    param_1 = param_1 + 1;
    if (iVar3 == (int)((ulonglong)uVar4 >> 0x20)) {
      return;
    }
    unaff_s0 = (int)*param_1;
    iVar1 = iVar3 + -1;
    psVar2 = param_1;
LAB_ram_02d44eca:
    do {
      if (psVar2[-1] <= unaff_s0) break;
      iVar1 = iVar1 + -1;
      *psVar2 = psVar2[-1];
      psVar2 = psVar2 + -1;
    } while (iVar1 != -1);
    iVar3 = iVar3 + 1;
    *(short *)((int)uVar4 + (iVar1 + 1) * 2) = (short)unaff_s0;
  } while( true );
}
