// 功能：销毁模式链表：从 param_1 表头开始遍历循环双向链表，逐个摘除节点并 kfree，直到回到表头。
// 名称：fb_destroy_modelist
// 地址：0xc054c798
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_destroy_modelist(undefined4 *param_1)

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
