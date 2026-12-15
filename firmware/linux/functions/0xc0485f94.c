// 功能：判断物理地址是否为已映射的 memory 区域：在 memory 中查找对应 region，若存在且不带 MEMBLOCK_NOMAP 标志返回真。
// 名称：memblock_is_map_memory
// 地址：0xc0485f94
// 组件：Linux
// 反编译器：Ghidra 12.2

uint memblock_is_map_memory(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar1 = 1;
  do {
    while( true ) {
      uVar3 = uVar4 + uVar1 >> 1;
      iVar2 = uVar3 * 0xc;
      if (*(uint *)(&DAT_c0842b6c + iVar2) <= param_1) break;
      uVar1 = uVar3;
      if (uVar3 <= uVar4) {
        return 0;
      }
    }
    uVar4 = uVar3 + 1;
    if (param_1 < *(uint *)(&DAT_c0842b6c + iVar2) + *(int *)(&DAT_c0842b70 + iVar2)) {
      return ((*(uint *)(&DAT_c0842b74 + iVar2) ^ 4) & 7) >> 2;
    }
  } while (uVar4 < uVar1);
  return 0;
}
