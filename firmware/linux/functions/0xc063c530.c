// 功能：网络设备事件监听：在 RTNL 锁下响应设备注销/改名/注册事件，注销或改名时清除规则中指向该设备 ifindex 的 iif/oif 绑定，注册或改名时按设备名重新 attach_rules 绑定规则。
// 名称：fib_rules_event
// 地址：0xc063c530
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib_rules_event(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = *param_3;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/fib_rules.c",0x33a);
    dump_stack();
  }
  if (param_2 == 6) {
    puVar2 = (undefined4 *)0x0;
    do {
      for (puVar3 = (undefined4 *)puVar2[0x11]; puVar2 + 0x11 != puVar3;
          puVar3 = (undefined4 *)*puVar3) {
        iVar1 = *(int *)(iVar4 + 0xc0);
        if (puVar3[2] == iVar1) {
          puVar3[2] = 0xffffffff;
          iVar1 = *(int *)(iVar4 + 0xc0);
        }
        if (puVar3[3] == iVar1) {
          puVar3[3] = 0xffffffff;
        }
      }
      puVar2 = (undefined4 *)*puVar2;
    } while (puVar2 != &DAT_c082e384);
    return 0;
  }
  if (param_2 == 10) {
    puVar2 = (undefined4 *)0x0;
    do {
      for (puVar3 = (undefined4 *)puVar2[0x11]; puVar2 + 0x11 != puVar3;
          puVar3 = (undefined4 *)*puVar3) {
        iVar1 = *(int *)(iVar4 + 0xc0);
        if (puVar3[2] == iVar1) {
          puVar3[2] = 0xffffffff;
          iVar1 = *(int *)(iVar4 + 0xc0);
        }
        if (puVar3[3] == iVar1) {
          puVar3[3] = 0xffffffff;
        }
      }
      attach_rules(puVar2 + 0x11,iVar4);
      puVar2 = (undefined4 *)*puVar2;
    } while (puVar2 != &DAT_c082e384);
    return 0;
  }
  if (param_2 != 5) {
    return 0;
  }
  puVar2 = (undefined4 *)0x0;
  do {
    attach_rules(puVar2 + 0x11,iVar4);
    puVar2 = (undefined4 *)*puVar2;
  } while (puVar2 != &DAT_c082e384);
  return 0;
}
