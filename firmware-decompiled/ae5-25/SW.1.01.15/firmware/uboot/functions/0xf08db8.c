// 功能：功能未能确认；检查 uVar9 与掩码 0x40000000 按位与的结果是否为零。
// 名称：FUN_00f08db8
// 地址：0xf08db8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f08db8(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 auStack_98 [33];

  puVar1 = (undefined4 *)FUN_00f58db0("Resetting CPU ...\n");
  FUN_00f083a8(auStack_98,&PTR_s_USER_26_00f5a7f4,0x80);
  uVar7 = puVar1[0xb];
  uVar9 = puVar1[0x10];
  FUN_00f19ce4("pc : [<%08lx>]\t   lr : [<%08lx>]\nsp : %08lx  ip : %08lx\t fp : %08lx\n",
               puVar1[0xf],puVar1[0xe],puVar1[0xd],puVar1[0xc],uVar7);
  FUN_00f19ce4("r10: %08lx  r9 : %08lx\t r8 : %08lx\n",puVar1[10],puVar1[9],puVar1[8]);
  FUN_00f19ce4("r7 : %08lx  r6 : %08lx\t r5 : %08lx  r4 : %08lx\n",puVar1[7],puVar1[6],puVar1[5],
               puVar1[4]);
  FUN_00f19ce4("r3 : %08lx  r2 : %08lx\t r1 : %08lx  r0 : %08lx\n",puVar1[3],puVar1[2],puVar1[1],
               *puVar1);
  if ((uVar9 & 0x40000000) == 0) {
    uVar5 = 0x7a;
  }
  else {
    uVar5 = 0x5a;
  }
  if ((uVar9 & 0x20000000) == 0) {
    uVar8 = 99;
  }
  else {
    uVar8 = 0x43;
  }
  if ((uVar9 & 0x10000000) == 0) {
    uVar2 = 0x76;
  }
  else {
    uVar2 = 0x56;
  }
  if ((int)uVar9 < 0) {
    uVar3 = 0x4e;
  }
  else {
    uVar3 = 0x6e;
  }
  FUN_00f19ce4("Flags: %c%c%c%c",uVar3,uVar5,uVar8,uVar2,uVar7);
  uVar9 = puVar1[0x10];
  if ((uVar9 & 0x80) == 0) {
    pcVar4 = "on";
  }
  else {
    pcVar4 = "off";
  }
  pcVar6 = "on";
  if ((uVar9 & 0x40) != 0) {
    pcVar6 = "off";
  }
  FUN_00f19ce4("  IRQs %s  FIQs %s  Mode %s%s\n",pcVar4,pcVar6,auStack_98[uVar9 & 0x1f],
               &DAT_00f61c7d);
                    /* WARNING: Could not recover jumptable at 0x00f08ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)0xf08dc4)();
  return;
}
