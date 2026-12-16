// 功能：刷新 bio 各数据页的数据缓存：沿 bvec 与页内偏移遍历所有页，逐页调用 flush_dcache_page，直到 bio 的传输长度耗尽。
// 名称：bio_flush_dcache_pages
// 地址：0xc051703c
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_flush_dcache_pages(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  uVar6 = *(uint *)(param_1 + 0x20);
  iVar7 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0x28);
joined_r0xc051704a:
  do {
    if (uVar6 == 0) {
      return;
    }
    do {
      uVar4 = *(int *)(*(int *)(param_1 + 0x58) + iVar7 * 0xc + 4) - iVar5;
      if (uVar6 <= uVar4) {
        uVar4 = uVar6;
      }
      flush_dcache_page(*(undefined4 *)(*(int *)(param_1 + 0x58) + iVar7 * 0xc));
      if ((*(uint *)(param_1 + 0xc) >> 0x1d) - 2 < 3) {
        uVar6 = uVar6 - uVar4;
        goto joined_r0xc051704a;
      }
      iVar3 = *(int *)(param_1 + 0x58);
      if ((uVar6 < uVar4) && (DAT_c08347ae == '\0')) {
        DAT_c08347ae = '\x01';
        warn_slowpath_fmt("include/linux/bvec.h",0x49,"Attempted to advance past end of bvec iter\n"
                         );
      }
    } while (uVar4 == 0);
    do {
      uVar2 = uVar6;
      if (uVar4 <= uVar6) {
        uVar2 = uVar4;
      }
      iVar1 = *(int *)(iVar7 * 0xc + iVar3 + 4);
      uVar8 = iVar1 - iVar5;
      if (uVar8 <= uVar2) {
        uVar2 = uVar8;
      }
      iVar5 = iVar5 + uVar2;
      uVar4 = uVar4 - uVar2;
      uVar6 = uVar6 - uVar2;
      if (iVar1 == iVar5) {
        iVar7 = iVar7 + 1;
        iVar5 = 0;
      }
    } while (uVar4 != 0);
  } while( true );
}
