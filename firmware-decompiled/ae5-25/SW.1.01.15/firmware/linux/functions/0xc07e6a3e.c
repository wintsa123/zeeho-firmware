// 功能：按内存上限截断 memblock 内存：找到达到 limit 的物理地址，调用 memblock_remove_range 从 memory 与 reserved 区域均移除超出部分。
// 名称：memblock_enforce_memory_limit
// 地址：0xc07e6a3e
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_enforce_memory_limit(uint param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)&DAT_c0842b6c;
  while( true ) {
    if ((int *)0xc0842b77 < piVar1) {
      return;
    }
    if (param_1 <= (uint)piVar1[1]) break;
    param_1 = param_1 - piVar1[1];
    piVar1 = piVar1 + 3;
  }
  iVar2 = *piVar1 + param_1;
  if (iVar2 == -1) {
    return;
  }
  memblock_remove_range(&DAT_c0818e58,iVar2,0xffffffff);
  memblock_remove_range(&DAT_c0818e68,iVar2,0xffffffff);
  return;
}
