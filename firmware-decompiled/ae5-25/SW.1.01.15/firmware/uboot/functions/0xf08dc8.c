// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00f08dc8
// 地址：0xf08dc8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f08dc8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 auStack_90 [33];

  FUN_00f083a8(auStack_90,&PTR_s_USER_26_00f5a7f4,0x80);
  uVar6 = param_1[0xb];
  uVar8 = param_1[0x10];
  FUN_00f19ce4("pc : [<%08lx>]\t   lr : [<%08lx>]\nsp : %08lx  ip : %08lx\t fp : %08lx\n",
               param_1[0xf],param_1[0xe],param_1[0xd],param_1[0xc],uVar6);
  FUN_00f19ce4("r10: %08lx  r9 : %08lx\t r8 : %08lx\n",param_1[10],param_1[9],param_1[8]);
  FUN_00f19ce4("r7 : %08lx  r6 : %08lx\t r5 : %08lx  r4 : %08lx\n",param_1[7],param_1[6],param_1[5],
               param_1[4]);
  FUN_00f19ce4("r3 : %08lx  r2 : %08lx\t r1 : %08lx  r0 : %08lx\n",param_1[3],param_1[2],param_1[1],
               *param_1);
  if ((uVar8 & 0x40000000) == 0) {
    uVar4 = 0x7a;
  }
  else {
    uVar4 = 0x5a;
  }
  if ((uVar8 & 0x20000000) == 0) {
    uVar7 = 99;
  }
  else {
    uVar7 = 0x43;
  }
  if ((uVar8 & 0x10000000) == 0) {
    uVar1 = 0x76;
  }
  else {
    uVar1 = 0x56;
  }
  if ((int)uVar8 < 0) {
    uVar2 = 0x4e;
  }
  else {
    uVar2 = 0x6e;
  }
  FUN_00f19ce4("Flags: %c%c%c%c",uVar2,uVar4,uVar7,uVar1,uVar6);
  uVar8 = param_1[0x10];
  if ((uVar8 & 0x80) == 0) {
    pcVar3 = "on";
  }
  else {
    pcVar3 = "off";
  }
  pcVar5 = "on";
  if ((uVar8 & 0x40) != 0) {
    pcVar5 = "off";
  }
  FUN_00f19ce4("  IRQs %s  FIQs %s  Mode %s%s\n",pcVar3,pcVar5,auStack_90[uVar8 & 0x1f],
               &DAT_00f61c7d);
                    /* WARNING: Could not recover jumptable at 0x00f08ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
