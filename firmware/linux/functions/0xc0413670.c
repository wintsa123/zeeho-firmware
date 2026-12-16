// 功能：选择进程 mmap 布局：根据 personality、栈限制和 mmap_min_addr 决定 mmap_base 与 get_unmapped_area 函数，并加入随机偏移
// 名称：arch_pick_mmap_layout
// 地址：0xc0413670
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arch_pick_mmap_layout(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_10;

  iVar1 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  iVar3 = 0;
  if ((*(uint *)(iVar1 + 0xc) & 0x400000) != 0) {
    uStack_10 = param_4;
    uVar2 = get_random_long();
    iVar3 = (uVar2 & 0xff) << 0xc;
    iVar1 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  }
  if (((*(int *)(iVar1 + 0x1ac) << 10 < 0) || (*(int *)(*(int *)(iVar1 + 0x338) + 0x1f8) == -1)) ||
     (_DAT_c08380f8 != 0)) {
    *(int *)(param_1 + 0x14) = iVar3 + 0x40000000;
    *(undefined4 *)(param_1 + 0x10) = 0xc041350d;
    return;
  }
  uVar2 = *(uint *)(*(int *)(iVar1 + 0x338) + 0x1f8);
  if (0x9f2aaaa8 < uVar2) {
    uVar2 = 0x9f2aaaa9;
  }
  if (uVar2 < 0x8000000) {
    uVar2 = -iVar3 + 0xb7000fff;
  }
  else {
    uVar2 = (-iVar3 + -0x40fff001) - uVar2;
  }
  *(undefined4 *)(param_1 + 0x10) = 0xc041359d;
  *(uint *)(param_1 + 0x14) = uVar2 & 0xfffff000;
  return;
}
