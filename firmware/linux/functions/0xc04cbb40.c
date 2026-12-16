// 功能：构造 /proc/kpageflags 的 64 位页标志：处理空页返回 KPF_NOPAGE 类占位值，识别复合页头/尾、PageSlab、PageMapped、PageSwapCache、PageHWPoison、PageReserved、伙伴空闲页等状态，并映射到 KPF_LOCKED/ERROR/REFERENCED/UPTODATE/DIRTY/LRU/ACTIVE/SLAB/WRITEBACK/HEAD/TAIL/HWPOISON/NOPAGE/THP 等位。
// 名称：stable_page_flags
// 地址：0xc04cbb40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 stable_page_flags(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == (uint *)0x0) {
    return 0x100000;
  }
  uVar3 = *param_1;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar2 = param_1;
  }
  if (((int)(*puVar2 << 0x18) < 0) || (iVar1 = page_mapped(param_1), iVar1 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x800;
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar2 = param_1;
  }
  if ((int)(puVar2[1] << 0x1f) < 0) {
    uVar4 = uVar4 | 0x1000;
  }
  if ((int)(*param_1 << 0x11) < 0) {
    uVar4 = uVar4 | 0x8000;
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    uVar4 = uVar4 | 0x10000;
  }
  if ((int)param_1 - _DAT_c08424f8 >> 5 == DAT_c0800960) {
    uVar4 = uVar4 | 0x1000000;
  }
  if (param_1[3] != 0xffffff80) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar2 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar2 = param_1;
    }
    if ((puVar2[4] != 0) || (iVar1 = is_free_buddy_page(param_1), iVar1 == 0)) goto LAB_c04cbbd2;
  }
  uVar4 = uVar4 | 0x400;
LAB_c04cbbd2:
  if (param_1[3] == 0xffffff00) {
    uVar4 = uVar4 | 0x800000;
  }
  uVar4 = uVar3 & 0x81 | uVar4;
  if ((int)(param_1[5] << 0x1f) < 0) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      param_1 = (uint *)(param_1[5] - 1);
    }
    if ((int)(param_1[5] << 0x1f) < 0) {
      param_1 = (uint *)(param_1[5] - 1);
    }
    if ((int)(*param_1 << 0x18) < 0) {
      uVar4 = uVar4 | 0x80;
    }
  }
  return CONCAT44(uVar3 >> 0x13 & 2 | (uVar3 & 0x7ff) >> 10 | uVar3 >> 0xe & 4 | uVar3 >> 8 & 8 |
                  uVar3 >> 8 & 0x10 | uVar3 >> 3 & 0x20 | uVar3 >> 3 & 0x40,
                  uVar3 >> 8 & 0x200 | uVar3 >> 5 & 0x100 | uVar3 & 0x7e | uVar3 >> 2 & 0x2000 |
                  uVar3 >> 4 & 0x4000 | uVar3 >> 1 & 0x40000 | uVar4);
}
