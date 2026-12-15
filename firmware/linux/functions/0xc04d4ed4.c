// 功能：直接映射模式页 actor 的首个页回调：下标置 1，递增当前任务的 pagefault_disable 计数，并把首个页转换为映射地址存入 actor。
// 名称：direct_first_page
// 地址：0xc04d4ed4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void direct_first_page(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_84 [128];

  param_1[7] = 1;
  iVar1 = *(int *)*param_1;
  iVar2 = *(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
  param_1[1] = (iVar1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
  return;
}
