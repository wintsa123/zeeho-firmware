// 功能：将源控制台 unimap 复制给目标控制台：先释放目标旧表，再按引用共享源 unimap 描述。
// 名称：con_copy_unimap
// 地址：0xc055ea1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 con_copy_unimap(int param_1,int param_2)

{
  int iVar1;

  if (**(int **)(param_2 + 500) == 0) {
    return 0xffffffea;
  }
  if (**(int **)(param_2 + 500) != **(int **)(param_1 + 500)) {
    con_free_unimap(param_1);
    iVar1 = **(int **)(param_2 + 500);
    *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) + 1;
    **(int **)(param_1 + 500) = iVar1;
  }
  return 0;
}
