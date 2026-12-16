// 功能：准备清空 assoc_array：分配并初始化编辑记录，把 flush 标志与根节点写入编辑结构，返回编辑对象供 apply_edit 使用。
// 名称：assoc_array_clear
// 地址：0xc053ef40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int assoc_array_clear(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (*param_1 != 0) {
    iVar1 = kmem_cache_alloc(_DAT_c084249c,0x24080c0,param_3,0xc0842494,param_4);
    if (iVar1 == 0) {
      return -0xc;
    }
    iVar2 = *param_1;
    *(int **)(iVar1 + 8) = param_1;
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    *(int **)(iVar1 + 0x88) = param_1;
    *(int *)(iVar1 + 0x30) = iVar2;
    *(undefined4 *)(iVar1 + 0x10) = param_2;
    *(undefined4 *)(iVar1 + 0x8c) = 0;
  }
  return iVar1;
}
