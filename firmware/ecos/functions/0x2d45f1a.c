// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168，使用字符串 "assertion failed: ifact_Q2 >= 0"，并访问全局量 LAB_ram_02d45f56，根据条件分支处理。
// 名称：FUN_ram_02d45f1a
// 地址：0x2d45f1a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d45f1a(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  char *pcVar2;
  undefined4 uVar3;
  int extraout_a2;
  int extraout_a3;
  int extraout_a4;
  int unaff_s0;
  undefined8 uVar4;

  uVar4 = CONCAT44(param_2,param_1);
  if (param_4 < 0) {
    pcVar2 = "assertion failed: ifact_Q2 >= 0";
    uVar3 = 0x2d;
  }
  else {
    unaff_s0 = 0;
    if (param_4 < 5) goto LAB_ram_02d45f56;
    pcVar2 = "assertion failed: ifact_Q2 <= 4";
    uVar3 = 0x2e;
  }
  uVar4 = FUN_ram_02d31168(pcVar2,"silk/interpolate.c",uVar3);
  param_3 = extraout_a2;
  param_4 = extraout_a3;
  param_5 = extraout_a4;
LAB_ram_02d45f56:
  while( true ) {
    if (param_5 <= unaff_s0) break;
    sVar1 = *(short *)((int)((ulonglong)uVar4 >> 0x20) + unaff_s0 * 2);
    *(short *)((int)uVar4 + unaff_s0 * 2) =
         (short)((short)(*(short *)(param_3 + unaff_s0 * 2) - sVar1) * param_4 >> 2) + sVar1;
    unaff_s0 = unaff_s0 + 1;
  }
  return;
}
