// 功能：从 memblock_type 删除指定下标的 region：memmove 后续项前移、减少 cnt 和 total_size，若删空则重置为单个空区域并校验 total_size；供 memblock_remove_range 使用。
// 名称：memblock_remove_region
// 地址：0xc048521c
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_remove_region(int *param_1,int param_2)

{
  void *__dest;
  int iVar1;

  __dest = (void *)(param_1[3] + param_2 * 0xc);
  param_1[2] = param_1[2] - *(int *)((int)__dest + 4);
  memmove(__dest,(void *)(param_1[3] + param_2 * 0xc + 0xc),(*param_1 - param_2) * 0xc - 0xc);
  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    if (param_1[2] != 0) {
      warn_slowpath_null("mm/memblock.c",0x122);
    }
    *param_1 = 1;
    *(undefined4 *)param_1[3] = 0;
    *(undefined4 *)(param_1[3] + 4) = 0;
    *(undefined4 *)(param_1[3] + 8) = 0;
  }
  return;
}
