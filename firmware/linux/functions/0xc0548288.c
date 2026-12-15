// 功能：向全局 GPIO lookup 表链表添加表项：mutex_lock(&DAT_c081d2a4) 加锁后把新表 param_1 插入链表头部（DAT_c081d2b0 哨兵），更新原首项的前向指针与新项的双向指针，然后解锁。
// 名称：gpiod_add_lookup_table
// 地址：0xc0548288
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiod_add_lookup_table(undefined4 *param_1)

{
  undefined4 *puVar1;

  mutex_lock(&DAT_c081d2a4);
  puVar1 = DAT_c081d2b4;
  DAT_c081d2b4 = param_1;
  *param_1 = &DAT_c081d2b0;
  param_1[1] = puVar1;
  *puVar1 = param_1;
  mutex_unlock(&DAT_c081d2a4);
  return;
}
