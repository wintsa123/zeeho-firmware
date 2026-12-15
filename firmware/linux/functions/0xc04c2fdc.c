// 功能：m_cache_vma.part.0：maps 迭代的 vma 位置缓存；若私有缓存 vma 等于当前 vma 或两者均空，则把位置设为 -1，否则把缓存 vma 的起始地址写到 seq_file 的位置字段。
// 名称：m_cache_vma.part.0
// 地址：0xc04c2fdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void m_cache_vma_part_0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0xc);
  if (iVar2 == param_2) {
    uVar1 = 0xffffffff;
  }
  else if (iVar2 == 0 && *(int *)(param_2 + 8) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}
