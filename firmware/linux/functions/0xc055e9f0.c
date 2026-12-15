// 功能：释放控制台 unimap 并清空其指针，恢复默认映射状态。
// 名称：con_free_unimap
// 地址：0xc055e9f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void con_free_unimap(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = **(int **)(param_1 + 500);
  if (iVar2 != 0) {
    **(int **)(param_1 + 500) = 0;
    iVar1 = *(int *)(iVar2 + 0x80) + -1;
    *(int *)(iVar2 + 0x80) = iVar1;
    if (iVar1 == 0) {
      con_release_unimap(iVar2);
      kfree(iVar2);
      return;
    }
  }
  return;
}
