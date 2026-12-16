// 功能：在页缓存中慢速查找指定块设备/块号的 buffer_head：按块大小换算页缓存索引并 pagecache_get_page 取页，遍历页上 buffer_head 环，匹配 b_blocknr/b_bdev/b_size 后递增 b_count、减少页引用并返回该缓冲头；未找到时在限速条件下 printk 输出 "__find_get_block_slow() failed. block=..." 诊断信息，返回 0。
// 名称：__find_get_block_slow
// 地址：0xc04af5b0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * __find_get_block_slow(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  code *pcVar2;
  uint *puVar3;
  bool bVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;

  iVar10 = *(int *)(param_1 + 8);
  iVar7 = -*(int *)(iVar10 + 0x54);
  puVar5 = (uint *)pagecache_get_page(*(undefined4 *)(iVar10 + 0x20),
                                      param_4 >> (iVar7 - 0x14U & 0xff) |
                                      param_3 >> (iVar7 + 0xcU & 0xff) |
                                      param_4 << (*(int *)(iVar10 + 0x54) + 0x14U & 0xff),1,0);
  if (puVar5 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar6 = (*puVar5 & 0xfff) >> 0xb;
  if ((int)(*puVar5 << 0x14) < 0) {
    if (-1 < (int)(*puVar5 << 0x14)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(2,0xc04af6dc);
      (*pcVar2)();
    }
    puVar8 = (uint *)puVar5[7];
    puVar9 = puVar8;
    do {
      while ((*puVar9 & 0x20) == 0) {
        puVar9 = (uint *)puVar9[1];
        uVar6 = 0;
        if (puVar8 == puVar9) goto LAB_c04af628;
      }
      if (puVar9[5] == param_4 && puVar9[4] == param_3) {
        puVar8 = puVar9 + 0xe;
        HintPreloadData(puVar8);
        do {
          ExclusiveAccess(puVar8);
          bVar4 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar4);
        *puVar8 = *puVar8 + 1;
        goto LAB_c04af63c;
      }
      puVar9 = (uint *)puVar9[1];
    } while (puVar8 != puVar9);
LAB_c04af628:
    DAT_c0819a74 = 1;
    if ((uVar6 != 0) && (iVar7 = ___ratelimit(&DAT_c0819a60,"__find_get_block_slow"), iVar7 != 0)) {
      puVar1 = puVar9 + 6;
      uVar6 = *puVar9;
      puVar8 = puVar9 + 4;
      puVar3 = puVar9 + 5;
      puVar9 = (uint *)0x0;
      printk("__find_get_block_slow() failed. block=%llu, b_blocknr=%llu, b_state=0x%08lx, b_size=%zu, device %pg blocksize: %d\n"
             ,uVar6,param_3,param_4,*puVar8,*puVar3,uVar6,*puVar1,param_1,
             1 << (*(uint *)(iVar10 + 0x54) & 0xff));
      goto LAB_c04af63c;
    }
  }
  puVar9 = (uint *)0x0;
LAB_c04af63c:
  if ((int)(puVar5[5] << 0x1f) < 0) {
    puVar5 = (uint *)(puVar5[5] - 1);
  }
  puVar8 = puVar5 + 4;
  HintPreloadData(puVar8);
  do {
    ExclusiveAccess(puVar8);
    uVar6 = *puVar8;
    bVar4 = (bool)hasExclusiveAccess(puVar8);
  } while (!bVar4);
  *puVar8 = uVar6 - 1;
  if (uVar6 - 1 == 0) {
    __put_page(puVar5);
    return puVar9;
  }
  return puVar9;
}
