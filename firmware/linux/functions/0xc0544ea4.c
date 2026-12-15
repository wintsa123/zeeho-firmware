// 功能：检查 sbitmap 是否仍有空闲位：在有效位范围内调用 _find_first_zero_bit_le 查找并返回布尔值。
// 名称：sbitmap_any_bit_clear
// 地址：0xc0544ea4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sbitmap_any_bit_clear(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  uVar3 = 0;
  do {
    iVar2 = *(int *)(param_1 + 0xc) + uVar3 * 8;
    uVar3 = uVar3 + 1;
    uVar1 = _find_first_zero_bit_le(iVar2,*(undefined4 *)(iVar2 + 4));
    if (uVar1 < *(uint *)(iVar2 + 4)) {
      return 1;
    }
  } while (uVar3 < *(uint *)(param_1 + 8));
  return 0;
}
