// 功能：销毁 mempool：先逐个调用 free 回调归还池中备用元素，再释放空闲数组与 pool 结构。
// 名称：mempool_destroy
// 地址：0xc04642a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void mempool_destroy(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  do {
    if (iVar1 == 0) {
LAB_c04642cc:
      kfree(*(undefined4 *)(param_1 + 8));
      kfree(param_1);
      return;
    }
    iVar1 = iVar1 + -1;
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 < 0) {
      remove_element_part_0();
      goto LAB_c04642cc;
    }
    (**(code **)(param_1 + 0x14))
              (*(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4),*(undefined4 *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 4);
  } while( true );
}
