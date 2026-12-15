// 功能：/proc/net/snmp输出Ip段统计：打印Forwarding、DefaultTTL及InReceives等IP计数器。
// 名称：snmp_seq_show_ipstats.constprop.0
// 地址：0xc068551c
// 组件：Linux
// 反编译器：Ghidra 12.2

void snmp_seq_show_ipstats_constprop_0(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  uint auStack_150 [75];

  puVar8 = auStack_150;
  piVar9 = (int *)&UNK_c06fa9b8;
  iVar10 = *(int *)(param_1 + 0x48);
  __memzero(auStack_150,0x128);
  seq_puts(param_1,"Ip: Forwarding DefaultTTL");
  pcVar1 = "InReceives";
  puVar5 = (undefined4 *)&UNK_c06fa9b8;
  do {
    seq_printf(param_1," %s",pcVar1);
    puVar5 = puVar5 + 2;
    pcVar1 = (char *)*puVar5;
  } while (pcVar1 != (char *)0x0);
  if (*(int *)(*(int *)(iVar10 + 0x134) + 4) == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  seq_printf(param_1,"\nIp: %d %d",uVar2,*(undefined4 *)(iVar10 + 0x228));
  iVar3 = 1;
  puVar6 = auStack_150;
  piVar7 = (int *)&UNK_c06fa9b8;
  while( true ) {
    uVar11 = snmp_get_cpu_field64(*(undefined4 *)(iVar10 + 0xd8),0,iVar3,0x128);
    uVar4 = *puVar6;
    iVar3 = piVar7[2];
    *puVar6 = (uint)uVar11 + uVar4;
    puVar6[1] = (int)((ulonglong)uVar11 >> 0x20) + puVar6[1] + (uint)CARRY4((uint)uVar11,uVar4);
    if (iVar3 == 0) break;
    iVar3 = piVar7[3];
    puVar6 = puVar6 + 2;
    piVar7 = piVar7 + 2;
  }
  do {
    seq_printf(param_1," %llu",*puVar8,puVar8[1]);
    piVar9 = piVar9 + 2;
    puVar8 = puVar8 + 2;
  } while (*piVar9 != 0);
  return;
}
