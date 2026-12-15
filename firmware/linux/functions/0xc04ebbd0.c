// 功能：释放目录缓存中的所有条目：沿链表遍历并用 kfree 释放每个缓存项，最后把缓存链表头重置为自环。
// 名称：ovl_cache_free
// 地址：0xc04ebbd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_cache_free(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  while (param_1 != piVar1) {
    kfree(piVar1 + -4);
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  return;
}
