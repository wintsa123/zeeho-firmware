// 功能：救援工作队列的处理函数：循环从 bioset 的救援 bio 链表取出 bio，清空其链表节点并调用 generic_make_request 重新提交。
// 名称：bio_alloc_rescue
// 地址：0xc0517648
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_alloc_rescue(int param_1)

{
  int *piVar1;
  int iVar2;

  while( true ) {
    piVar1 = *(int **)(param_1 + -8);
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      *(int *)(param_1 + -8) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + -4) = 0;
      }
      *piVar1 = 0;
    }
    if (piVar1 == (int *)0x0) break;
    generic_make_request();
  }
  return;
}
