// 功能：块文件系统 writepage 入口：若页完全越界则 do_invalidatepage 并解锁，否则清零 EOF 之后的尾部、flush dcache 并调用 __block_write_full_page 提交
// 名称：block_write_full_page
// 地址：0xc04b2924
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 block_write_full_page(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 auStack_28 [2];

  iVar5 = **(int **)(param_1 + 4);
  uVar3 = *(uint *)(iVar5 + 0x30) >> 0xc | *(int *)(iVar5 + 0x34) << 0x14;
  if (uVar3 <= *(uint *)(param_1 + 8)) {
    uVar4 = *(uint *)(iVar5 + 0x30) & 0xfff;
    if (uVar4 == 0 || uVar3 + 1 <= *(uint *)(param_1 + 8)) {
      do_invalidatepage(param_1,0,0x1000);
      unlock_page(param_1);
      return 0;
    }
    iVar2 = *(int *)(((uint)auStack_28 & 0xffffe000) + 0xc);
    *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
    __memzero((param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar4,0x1000 - uVar4);
    iVar2 = *(int *)(((uint)auStack_28 & 0xffffe000) + 0xc);
    *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)auStack_28 & 0xffffe000) + 0xc) + 0x468) < 0) {
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
    flush_dcache_page(param_1);
  }
  auStack_28[0] = 0xc04afbe1;
  uVar1 = __block_write_full_page(iVar5,param_1,param_2,param_3);
  return uVar1;
}
