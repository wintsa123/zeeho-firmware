// 功能：输出64位SNMP6计数项：snmp_get_cpu_field64累加后打印名称与64位值。
// 名称：snmp6_seq_show_item64.constprop.0
// 地址：0xc06bc5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void snmp6_seq_show_item64_constprop_0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  longlong lVar6;
  uint uStack_150;
  uint uStack_14c;
  uint auStack_148 [74];

  puVar3 = &uStack_150;
  puVar5 = (undefined4 *)&UNK_c06fcce0;
  __memzero(auStack_148,0x128);
  iVar1 = 1;
  piVar4 = (int *)&UNK_c06fcce0;
  while( true ) {
    lVar6 = snmp_get_cpu_field64(param_2,0,iVar1,0x128);
    puVar3 = (uint *)((int)puVar3 + 8);
    iVar1 = piVar4[2];
    *(longlong *)puVar3 = lVar6 + *(longlong *)puVar3;
    if (iVar1 == 0) break;
    iVar1 = piVar4[3];
    piVar4 = piVar4 + 2;
  }
  pcVar2 = "Ip6InReceives";
  puVar3 = &uStack_150;
  do {
    uStack_150 = puVar3[2];
    uStack_14c = puVar3[3];
    seq_printf(param_1,"%-32s\t%llu\n",pcVar2);
    puVar5 = puVar5 + 2;
    pcVar2 = (char *)*puVar5;
    puVar3 = puVar3 + 2;
  } while (pcVar2 != (char *)0x0);
  return;
}
