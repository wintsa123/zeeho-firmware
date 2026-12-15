// 功能：把 bio 对应的全部数据区清零：按 bvec 迭代器逐段计算页地址和长度，用 __memzero 清零每个片段并 flush_dcache_page，直到 bio 剩余字节数为零。
// 名称：zero_fill_bio
// 地址：0xc0516f2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void zero_fill_bio(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  uVar6 = *(uint *)(param_1 + 0x20);
  iVar7 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0x28);
joined_r0xc0516f3a:
  do {
    if (uVar6 == 0) {
      return;
    }
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x58) + iVar7 * 0xc;
      iVar4 = *(int *)(*(int *)(param_1 + 0x58) + iVar7 * 0xc);
      uVar3 = *(int *)(iVar1 + 4) - iVar5;
      if (uVar6 <= uVar3) {
        uVar3 = uVar6;
      }
      if (uVar3 != 0) break;
      flush_dcache_page(iVar4);
      if ((*(uint *)(param_1 + 0xc) >> 0x1d) - 2 < 3) goto LAB_c0516fae;
    }
    __memzero((iVar4 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + *(int *)(iVar1 + 8) + iVar5,uVar3
             );
    flush_dcache_page(iVar4);
    if ((*(uint *)(param_1 + 0xc) >> 0x1d) - 2 < 3) break;
    iVar1 = *(int *)(param_1 + 0x58);
    if ((uVar6 < uVar3) && (DAT_c08347ae == '\0')) {
      DAT_c08347ae = '\x01';
      warn_slowpath_fmt("include/linux/bvec.h",0x49,"Attempted to advance past end of bvec iter\n");
    }
    do {
      uVar2 = uVar3;
      if (uVar6 <= uVar3) {
        uVar2 = uVar6;
      }
      iVar4 = *(int *)(iVar7 * 0xc + iVar1 + 4);
      uVar8 = iVar4 - iVar5;
      if (uVar8 <= uVar2) {
        uVar2 = uVar8;
      }
      iVar5 = iVar5 + uVar2;
      uVar3 = uVar3 - uVar2;
      uVar6 = uVar6 - uVar2;
      if (iVar4 == iVar5) {
        iVar7 = iVar7 + 1;
        iVar5 = 0;
      }
    } while (uVar3 != 0);
  } while( true );
LAB_c0516fae:
  uVar6 = uVar6 - uVar3;
  goto joined_r0xc0516f3a;
}
