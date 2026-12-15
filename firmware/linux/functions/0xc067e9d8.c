// 功能：将一条FIB路由项编码为RTM_NEWROUTE netlink消息：填充rtmsg头、RTA_DST/OIF/GW/PRIORITY/PREFSRC/TABLE及metrics属性。
// 名称：fib_dump_info
// 地址：0xc067e9d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib_dump_info(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  uint extraout_r2;
  uint uVar5;
  uint in_stack_00000000;
  undefined1 in_stack_00000004;
  uint in_stack_00000008;
  undefined1 in_stack_0000000c;
  undefined1 in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uVar6;
  uint auStack_2c [2];

  if (*(int *)(param_1 + 0x58) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) < 0x1c) {
    return 0xffffffa6;
  }
  uVar6 = 0xc;
  piVar1 = (int *)__nlmsg_put();
  if (piVar1 == (int *)0x0) {
    return 0xffffffa6;
  }
  *(undefined1 *)((int)piVar1 + 0x12) = 0;
  uVar5 = extraout_r2;
  if (in_stack_00000000 < 0x100) {
    uVar5 = in_stack_00000000;
  }
  uVar4 = (undefined1)uVar5;
  *(undefined1 *)(piVar1 + 4) = 2;
  *(undefined1 *)((int)piVar1 + 0x11) = in_stack_0000000c;
  if (in_stack_00000000 >= 0x100) {
    uVar4 = 0xfc;
  }
  *(undefined1 *)((int)piVar1 + 0x13) = in_stack_00000010;
  *(undefined1 *)(piVar1 + 5) = uVar4;
  auStack_2c[0] = in_stack_00000000;
  iVar2 = nla_put(param_1,0xf,4,auStack_2c,uVar6,in_stack_00000018);
  if (iVar2 == 0) {
    *(undefined1 *)((int)piVar1 + 0x17) = in_stack_00000004;
    piVar1[6] = *(int *)(in_stack_00000014 + 0x1c);
    *(undefined1 *)((int)piVar1 + 0x16) = *(undefined1 *)(in_stack_00000014 + 0x22);
    *(undefined1 *)((int)piVar1 + 0x15) = *(undefined1 *)(in_stack_00000014 + 0x21);
    if (*(char *)((int)piVar1 + 0x11) != '\0') {
      auStack_2c[0] = in_stack_00000008;
      iVar2 = nla_put(param_1,1,4,auStack_2c,uVar6,in_stack_00000018);
      if (iVar2 != 0) goto LAB_c067eaac;
    }
    if ((((*(uint *)(in_stack_00000014 + 0x2c) == 0) ||
         (auStack_2c[0] = *(uint *)(in_stack_00000014 + 0x2c),
         iVar2 = nla_put(param_1,6,4,auStack_2c,uVar6,in_stack_00000018), iVar2 == 0)) &&
        (iVar2 = rtnetlink_put_metrics(param_1,*(undefined4 *)(in_stack_00000014 + 0x30)),
        -1 < iVar2)) &&
       ((auStack_2c[0] = *(uint *)(in_stack_00000014 + 0x24), auStack_2c[0] == 0 ||
        (iVar2 = nla_put(param_1,7,4,auStack_2c), iVar2 == 0)))) {
      if (*(int *)(in_stack_00000014 + 0x34) == 1) {
        auStack_2c[0] = *(uint *)(in_stack_00000014 + 0x60);
        if (((auStack_2c[0] != 0) && (iVar2 = nla_put(param_1,5,4,auStack_2c), iVar2 != 0)) ||
           ((auStack_2c[0] = *(uint *)(in_stack_00000014 + 0x5c), auStack_2c[0] != 0 &&
            (iVar2 = nla_put(param_1,4,4,auStack_2c), iVar2 != 0)))) goto LAB_c067eaac;
        if (((*(int *)(in_stack_00000014 + 0x54) << 0x1b < 0) &&
            (iVar2 = *(int *)(*(int *)(in_stack_00000014 + 0x44) + 0x1bc), iVar2 != 0)) &&
           (*(int *)(iVar2 + 0xd8) != 0)) {
          piVar1[6] = piVar1[6] | 1;
        }
      }
      *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
      return 0;
    }
  }
LAB_c067eaac:
  piVar3 = *(int **)(param_1 + 0xa8);
  if (piVar1 < piVar3) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar3 = *(int **)(param_1 + 0xa8);
  }
  skb_trim(param_1,(int)piVar1 - (int)piVar3);
  return 0xffffffa6;
}
