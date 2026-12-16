// 功能：处理netlink FIB查询请求：解析请求结构，调用fib_table_lookup查找路由，构造响应并通过netlink_unicast回给发送者。
// 名称：nl_fib_input
// 地址：0xc067cd34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067cdc6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl_fib_input(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_60 [4];
  undefined4 auStack_5c [5];
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined4 uStack_24;

  if (*(uint *)(param_1 + 0x54) < 0x24) {
    return;
  }
  if (((**(uint **)(param_1 + 0xa8) <= *(uint *)(param_1 + 0x54)) &&
      (0x13 < **(uint **)(param_1 + 0xa8) - 0x10)) &&
     (iVar1 = skb_clone(param_1,0x24000c0), iVar1 != 0)) {
    if (*(uint *)(param_1 + 0xa4) < 0xff800000 &&
        (_DAT_c0842508 + 0x800000U & 0xff800000) <= *(uint *)(param_1 + 0xa4)) {
      *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    }
    iVar6 = *(int *)(iVar1 + 0xa8);
    mmioset(auStack_48,0,0x30);
    uStack_40 = *(undefined4 *)(iVar6 + 0x14);
    uStack_3c = *(undefined2 *)(iVar6 + 0x18);
    uStack_24 = *(undefined4 *)(iVar6 + 0x10);
    uVar4 = (uint)*(byte *)(iVar6 + 0x1a);
    piVar3 = (int *)(uVar4 << 2);
    if (uVar4 == 0) {
      piVar3 = (int *)0x3f8;
      uVar4 = 0xfe;
    }
    for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (uVar4 == piVar3[2]) {
        *(undefined4 *)(iVar6 + 0x20) = 0xfffffffe;
        *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
        *(char *)(iVar6 + 0x1b) = (char)piVar3[2];
        iVar2 = fib_table_lookup(piVar3,auStack_48,auStack_5c,1);
        *(int *)(iVar6 + 0x20) = iVar2;
        if (iVar2 == 0) {
          *(undefined4 *)(iVar6 + 0x1c) = auStack_5c[0];
        }
        __local_bh_enable_ip(0xc067ce00,0x200);
        goto LAB_c067ce0a;
      }
    }
    *(undefined4 *)(iVar6 + 0x20) = 0xfffffffe;
LAB_c067ce0a:
    uVar5 = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    netlink_unicast(0,iVar1,uVar5,0x40);
  }
  return;
}
