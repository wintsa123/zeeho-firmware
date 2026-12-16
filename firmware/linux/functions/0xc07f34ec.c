// 功能：初始化内存 zone 的页帧元数据：更新 zone 最大 PFN，逐页设置 zone/node 标志、引用计数与 LRU 链表，并按块设置页迁移类型。
// 名称：memmap_init_zone
// 地址：0xc07f34ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memmap_init_zone(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_4 + param_1;
  uVar2 = uVar3 - 1;
  if (DAT_c0800968 < uVar2) {
    DAT_c0800968 = uVar2;
  }
  for (; param_4 < uVar3; param_4 = param_4 + 1) {
    if ((param_4 & 0x3ff) == 0) {
      iVar1 = _DAT_c08424f8 + param_4 * 0x20;
      *(uint *)(_DAT_c08424f8 + param_4 * 0x20) =
           *(uint *)(_DAT_c08424f8 + param_4 * 0x20) & 0x7fffffff | param_3 << 0x1f;
      *(undefined4 *)(iVar1 + 0x10) = 1;
      *(int *)(iVar1 + 0x18) = iVar1 + 0x14;
      *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
      *(int *)(iVar1 + 0x14) = iVar1 + 0x14;
      set_pageblock_migratetype(iVar1,1);
    }
    else {
      iVar1 = _DAT_c08424f8 + param_4 * 0x20;
      *(uint *)(_DAT_c08424f8 + param_4 * 0x20) =
           *(uint *)(_DAT_c08424f8 + param_4 * 0x20) & 0x7fffffff | param_3 << 0x1f;
      *(undefined4 *)(iVar1 + 0x10) = 1;
      *(int *)(iVar1 + 0x18) = iVar1 + 0x14;
      *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
      *(int *)(iVar1 + 0x14) = iVar1 + 0x14;
    }
  }
  return;
}
