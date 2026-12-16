// 功能：在 netlink 协议表中按 pid/端口号查找 socket：按 jhash(pid,portid) 定位哈希桶并遍历桶链表比较 sk_pid 与端口 ID，返回匹配 socket 或 NULL。
// 名称：__netlink_lookup.constprop.0
// 地址：0xc0647158
// 组件：Linux
// 反编译器：Ghidra 12.2

int __netlink_lookup_constprop_0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_1c [8];

  __memzero(auStack_1c,4);
  piVar1 = (int *)*param_1;
  do {
    uVar3 = piVar1[2] + 0xdeadbef3;
    uVar2 = uVar3 >> 0x12 | uVar3 * 0x4000;
    uVar6 = -uVar2;
    uVar5 = (param_2 + uVar3 ^ uVar6) - (uVar6 >> 0x15 | uVar2 * -0x800);
    uVar3 = (uVar3 ^ uVar5) - (uVar5 >> 7 | uVar5 * 0x2000000);
    uVar2 = (uVar6 ^ uVar3) - (uVar3 >> 0x10 | uVar3 * 0x10000);
    uVar6 = (uVar5 ^ uVar2) - (uVar2 >> 0x1c | uVar2 * 0x10);
    uVar6 = (uVar3 ^ uVar6) - (uVar6 >> 0x12 | uVar6 * 0x4000);
    piVar4 = (int *)piVar1[(*piVar1 - 1U & (uVar2 ^ uVar6) - (uVar6 >> 8 | uVar6 * 0x1000000) >> 5)
                           + 10];
    if (-1 < (int)piVar4 << 0x1f) {
      do {
        if (*(int *)(((int)piVar4 - param_1[6]) + 0x1c8) == param_2) {
          if (piVar4 == (int *)0x0) {
            return 0;
          }
          return (int)piVar4 - param_1[6];
        }
        piVar4 = (int *)*piVar4;
      } while (-1 < (int)piVar4 << 0x1f);
    }
    piVar1 = (int *)piVar1[9];
  } while (piVar1 != (int *)0x0);
  return 0;
}
