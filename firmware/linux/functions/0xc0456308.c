// 功能：释放 cgroup 的 css_set 链接链表：逐项从双向链摘除、清零并 poison 后 kfree，直到回到链表头。
// 名称：free_cgrp_cset_links
// 地址：0xc0456308
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_cgrp_cset_links(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)*param_1;
  puVar2 = *(undefined4 **)*param_1;
  while (param_1 != puVar1) {
    puVar3 = (undefined4 *)puVar1[1];
    puVar2[1] = puVar3;
    *puVar3 = puVar2;
    *puVar1 = 0x100;
    puVar1[1] = 0x200;
    kfree();
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}
