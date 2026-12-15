// 功能：输出SNMP6统计项：snmp_get_cpu_field累加各CPU计数并用seq_printf逐项打印名称与值。
// 名称：snmp6_seq_show_item
// 地址：0xc06bc3e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void snmp6_seq_show_item(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iStack_c4;
  int aiStack_c0 [38];
  int *piStack_28;

  piStack_28 = param_4;
  if (param_2 == 0) {
    iVar1 = *param_4;
    if (iVar1 != 0) {
      do {
        seq_printf(param_1,"%-32s\t%lu\n",iVar1,*(undefined4 *)(param_3 + param_4[1] * 4));
        param_4 = param_4 + 2;
        iVar1 = *param_4;
      } while (iVar1 != 0);
      return;
    }
  }
  else {
    __memzero(aiStack_c0,0x94);
    if (*param_4 != 0) {
      piVar5 = &iStack_c4;
      piVar3 = piVar5;
      piVar4 = param_4;
      do {
        iVar1 = snmp_get_cpu_field(param_2,0,piVar4[1]);
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 2;
        iVar2 = *piVar4;
        *piVar3 = *piVar3 + iVar1;
      } while (iVar2 != 0);
      iVar1 = *param_4;
      while (iVar1 != 0) {
        piVar5 = piVar5 + 1;
        seq_printf(param_1,"%-32s\t%lu\n",iVar1,*piVar5);
        param_4 = param_4 + 2;
        iVar1 = *param_4;
      }
    }
  }
  return;
}
