// 功能：校验 xtables 表项偏移数组的合法性：检查 entries 偏移与表尺寸边界、表头 size（>=0x20）与 next_offset 范围，逐项遍历确认每个扩展块长度 >=0x20、4 字节对齐且总和不越界，合法返回 0，否则 -EINVAL。
// 名称：xt_check_entry_offsets
// 地址：0xc064d10c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xt_check_entry_offsets(int param_1,ushort *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (((uint)((int)param_2 - param_1) <= param_3) && (param_3 + 0x20 <= param_4)) {
    if (((0x1f < *(ushort *)(param_1 + param_3)) &&
        (*(ushort *)(param_1 + param_3) + param_3 <= param_4)) &&
       ((*(char *)(param_1 + param_3 + 2) != '\0' || ((param_3 + 0x2b & 0xfffffff8) == param_4)))) {
      iVar1 = (param_1 + param_3) - (int)param_2;
      if (iVar1 == 0) {
        return 0;
      }
      while (0x1f < iVar1 && ((uint)param_2 & 3) == 0) {
        uVar3 = (uint)*param_2;
        param_2 = (ushort *)((int)param_2 + uVar3);
        if (uVar3 < 0x20) {
          return 0xffffffea;
        }
        iVar2 = iVar1 - uVar3;
        if (iVar1 < (int)uVar3) {
          return 0xffffffea;
        }
        iVar1 = iVar2;
        if (iVar2 < 1) {
          return 0;
        }
      }
    }
  }
  return 0xffffffea;
}
