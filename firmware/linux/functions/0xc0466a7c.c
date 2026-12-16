// 功能：批量释放页链表：遍历传入的 lru 链表，对每个 page（list_head 偏移 -0x28 转换）调用 free_hot_cold_page。
// 名称：free_hot_cold_page_list
// 地址：0xc0466a7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_hot_cold_page_list(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  while (param_1 != piVar1) {
    free_hot_cold_page(piVar1 + -5,param_2);
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  return;
}
