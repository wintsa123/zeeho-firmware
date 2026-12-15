// 功能：转储故障 PC 附近的指令：根据 CPSR Thumb 位按 2/4 字节读取并向回解码 4 条指令，PC 不可读时输出 bad PC value
// 名称：__dump_instr.constprop.0
// 地址：0xc0411ba4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dump_instr_constprop_0(int param_1)

{
  int iVar1;
  char *__format;
  ushort extraout_r2;
  uint extraout_r2_00;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_60 [3];
  char acStack_5d [57];

  iVar6 = *(int *)(param_1 + 0x3c);
  uVar5 = *(uint *)(param_1 + 0x40) & 0x20;
  iVar4 = -4;
  pcVar3 = acStack_5d;
  if (uVar5 == 0) {
    uVar7 = 8;
  }
  else {
    uVar7 = 4;
  }
  while( true ) {
    if (uVar5 == 0) {
      if (0 < iVar4) goto LAB_c0411c2a;
      iVar1 = __get_user_4(iVar6 + iVar4 * 4,*(int *)(((uint)auStack_60 & 0xffffe000) + 8) + -1);
      uVar2 = extraout_r2_00;
    }
    else {
      if (1 < iVar4) goto LAB_c0411c2a;
      iVar1 = __get_user_2(iVar6 + iVar4 * 2,*(int *)(((uint)auStack_60 & 0xffffe000) + 8) + -1);
      uVar2 = (uint)extraout_r2;
    }
    __format = "(%0*x) ";
    if (iVar4 != 0) {
      __format = "%0*x ";
    }
    if (iVar1 != 0) break;
    iVar1 = sprintf(pcVar3,__format,uVar7,uVar2);
    iVar4 = iVar4 + 1;
    pcVar3 = pcVar3 + iVar1;
  }
  builtin_strncpy(pcVar3,"bad PC value",0xd);
LAB_c0411c2a:
  printk("%sCode: %s\n",&DAT_c0748bb8,acStack_5d);
  return;
}
