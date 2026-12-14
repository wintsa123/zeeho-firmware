// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00f19ce4、FUN_00f08dc8、FUN_00f08db8、FUN_00f3515c、FUN_00f351d8，使用字符串 "undefined instruction "，根据条件分支处理。
// 名称：FUN_00f08f04
// 地址：0xf08f04
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f08f04(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  short *unaff_r6;
  short *psVar3;
  short *psVar4;
  uint unaff_r7;
  int unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined8 uVar9;

  FUN_00f19ce4("undefined instruction\n");
  FUN_00f08dc8(param_1);
  uVar9 = FUN_00f08db8();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  psVar3 = unaff_r6;
  if ((bool)in_ZR) {
    psVar3 = unaff_r6 + 0x30;
    iVar2 = (int)(char)*unaff_r6;
  }
  FUN_00f19ce4("software interrupt\n",iVar2);
  FUN_00f08dc8((int)uVar9);
  uVar1 = FUN_00f08db8();
  uVar5 = false;
  uVar7 = in_CY;
  if ((bool)in_ZR) {
    psVar4 = (short *)(unaff_r7 >> 0xd | unaff_r7 << 0x13);
    uVar7 = psVar3 < psVar4 || (uint)((int)psVar4 - (int)psVar3) < (uint)(byte)in_CY;
    uVar5 = psVar4 == (short *)((int)psVar3 + (uint)!(bool)in_CY);
  }
  FUN_00f19ce4("prefetch abort\n");
  FUN_00f08dc8(uVar1);
  uVar9 = FUN_00f08db8();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  psVar4 = psVar3;
  if ((bool)uVar5) {
    psVar4 = (short *)((int)psVar3 + 0x6b);
    iVar2 = (int)*psVar3;
  }
  FUN_00f19ce4("data abort\n",iVar2);
  FUN_00f08dc8((int)uVar9);
  uVar1 = FUN_00f08db8();
  uVar6 = false;
  uVar8 = uVar7;
  if ((bool)uVar5) {
    psVar3 = (short *)(unaff_r11 * 0x4000);
    uVar8 = psVar4 < psVar3 || (uint)((int)psVar3 - (int)psVar4) < (uint)(byte)uVar7;
    uVar6 = psVar3 == (short *)((int)psVar4 + (uint)!(bool)uVar7);
  }
  FUN_00f19ce4("not used\n");
  FUN_00f08dc8(uVar1);
  uVar1 = FUN_00f08db8();
  uVar5 = false;
  uVar7 = uVar8;
  if ((bool)uVar6) {
    psVar3 = (short *)(unaff_r7 << (unaff_r7 & 0xff));
    uVar7 = psVar4 < psVar3 || (uint)((int)psVar3 - (int)psVar4) < (uint)(byte)uVar8;
    uVar5 = psVar3 == (short *)((int)psVar4 + (uint)!(bool)uVar8);
  }
  FUN_00f19ce4("fast interrupt request\n");
  FUN_00f08dc8(uVar1);
  uVar9 = FUN_00f08db8();
  uVar6 = false;
  uVar8 = uVar7;
  if ((bool)uVar5) {
    psVar3 = (short *)((ulonglong)uVar9 >> 0x2e);
    uVar8 = psVar4 < psVar3 || (uint)((int)psVar3 - (int)psVar4) < (uint)(byte)uVar7;
    uVar6 = psVar3 == (short *)((int)psVar4 + (uint)!(bool)uVar7);
  }
  FUN_00f19ce4("interrupt request\n");
  FUN_00f08dc8((int)uVar9);
  uVar9 = FUN_00f08db8();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  uVar1 = (undefined4)uVar9;
  if ((bool)uVar6) {
    iVar2 = ((uint)psVar4 >> 0xe) - (int)((int)psVar4 + (uint)!(bool)uVar8);
  }
  FUN_00f3515c(uVar1,1);
  FUN_00f351d8(uVar1,1);
  FUN_00f3523c(uVar1,1);
  FUN_00f352a0(uVar1,iVar2);
  FUN_00f19c9c("cfmoto_set_mcu_watchdog_status in uboot\n",extraout_r1,extraout_r2,extraout_r3);
  return;
}
