// 功能：输出ICMPv6消息统计：按进入/发出方向与消息类型格式化打印snmp计数。
// 名称：snmp6_seq_show_icmpv6msg
// 地址：0xc06bc474
// 组件：Linux
// 反编译器：Ghidra 12.2

void snmp6_seq_show_icmpv6msg(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  char acStack_40 [32];

  uVar2 = 0;
  while( true ) {
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x200) break;
    if (*(char **)(&UNK_c06fc7f0 + (uVar2 & 0xff) * 4) != (char *)0x0) {
      if ((uVar2 & 0x100) == 0) {
        pcVar1 = "In";
      }
      else {
        pcVar1 = "Out";
      }
      snprintf(acStack_40,0x20,"Icmp6%s%s",pcVar1,*(char **)(&UNK_c06fc7f0 + (uVar2 & 0xff) * 4));
      seq_printf(param_1,"%-32s\t%lu\n",acStack_40,param_2[uVar2]);
    }
  }
  uVar2 = 0;
  do {
    iVar3 = *param_2;
    param_2 = param_2 + 1;
    if (iVar3 != 0) {
      if ((uVar2 & 0x100) == 0) {
        pcVar1 = "In";
      }
      else {
        pcVar1 = "Out";
      }
      snprintf(acStack_40,0x20,"Icmp6%sType%u",pcVar1,uVar2 & 0xff);
      seq_printf(param_1,"%-32s\t%lu\n",acStack_40,iVar3);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x200);
  return;
}
