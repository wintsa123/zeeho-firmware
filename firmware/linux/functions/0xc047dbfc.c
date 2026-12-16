// 功能：计算 VMA 红黑树节点的子树最大空闲间隙：以它与前驱 VMA 间的空隙为初值（考虑向下增长边界），再与左右子树记录的 gap 字段取最大值返回，供 unmapped_area 快速定位可用区间。
// 名称：vma_compute_subtree_gap
// 地址：0xc047dbfc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vma_compute_subtree_gap(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  uVar1 = *param_1;
  if ((-1 < (int)(param_1[10] << 0x17)) ||
     (bVar3 = DAT_c0818c60 <= uVar1, uVar1 = uVar1 - DAT_c0818c60, bVar3)) {
    if (param_1[3] == 0) goto LAB_c047dc22;
    uVar2 = *(uint *)(param_1[3] + 4);
    if (uVar2 < uVar1) {
      uVar1 = uVar1 - uVar2;
      goto LAB_c047dc22;
    }
  }
  uVar1 = 0;
LAB_c047dc22:
  if ((param_1[6] != 0) && (uVar2 = *(uint *)(param_1[6] + 0xc), uVar1 < uVar2)) {
    uVar1 = uVar2;
  }
  if ((param_1[5] != 0) && (uVar2 = *(uint *)(param_1[5] + 0xc), uVar1 < uVar2)) {
    uVar1 = uVar2;
  }
  return uVar1;
}
