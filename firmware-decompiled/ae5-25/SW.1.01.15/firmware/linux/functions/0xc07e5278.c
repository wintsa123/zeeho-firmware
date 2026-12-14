// 功能：分配大规模系统哈希表：按可用内存规模（totalram_pages 右移 shift）计算表项数，受 min/max 限制并按 2 的幂向上对齐，早期用 memblock、slab 可用后用 alloc_pages_exact 申请，失败 panic，最后打印表大小与哈希位数。
// 名称：alloc_large_system_hash
// 地址：0xc07e5278
// 组件：Linux
// 反编译器：Ghidra 12.2

int alloc_large_system_hash
              (undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,uint *param_6,
              int *param_7,uint param_8,uint param_9)

{
  code *pcVar1;
  uint extraout_r2;
  uint uVar2;
  int extraout_r3;
  uint uVar3;
  int iVar4;
  bool bVar5;

  iVar4 = 0;
  if (param_3 == 0) {
    if (param_4 < 0xd) {
      uVar2 = 0xc - param_4;
    }
    else {
      uVar2 = param_4 - 0xc;
    }
    param_3 = (DAT_c07fc7b8 - 1U | 0xff) + 1;
    if (param_4 < 0xd) {
      param_3 = param_3 << (uVar2 & 0xff);
    }
    else {
      param_3 = param_3 >> (uVar2 & 0xff);
    }
    if ((int)(param_5 << 0x1e) < 0) {
      if (-1 < (int)(param_5 << 0x1f)) {
        warn_slowpath_null("mm/page_alloc.c",0x1b6c);
      }
      if ((param_3 >> (*param_6 & 0xff) == 0) && (param_3 = 1 << (*param_6 & 0xff), param_3 == 0)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc07e52e2);
        (*pcVar1)();
      }
    }
    else if (param_2 * param_3 < 0x1000) {
      param_3 = __udivsi3(0x1000);
    }
  }
  uVar2 = 1 << (0x20U - LZCOUNT(param_3 - 1) & 0xff);
  if (param_9 == 0) {
    if (DAT_c07fc7bc >> 0x18 == 0) {
      iVar4 = 0;
      param_9 = __udivsi3(DAT_c07fc7bc << 8,param_2);
    }
    else {
      __do_div64(DAT_c07fc7bc << 8);
      param_9 = extraout_r2;
      iVar4 = extraout_r3;
    }
  }
  bVar5 = iVar4 == 0;
  if (iVar4 == 0) {
    bVar5 = param_9 < 0x80000001;
  }
  if (!bVar5) {
    param_9 = 0x80000000;
    iVar4 = 0;
  }
  if (param_8 < uVar2) {
    param_8 = uVar2;
  }
  if (iVar4 == 0 && param_9 < param_8) {
    param_8 = param_9;
  }
  uVar2 = 0x1f - LZCOUNT(param_8);
  while( true ) {
    uVar3 = param_2 << (uVar2 & 0xff);
    if ((param_5 & 1) == 0) {
      if (0x20 - LZCOUNT(uVar3 - 1 >> 0xc) < 0xb) {
        iVar4 = alloc_pages_exact(uVar3,0x2080020);
      }
      else {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = memblock_virt_alloc_try_nid_nopanic(uVar3,0,0,0,0xffffffff);
    }
    if (iVar4 != 0) break;
    if ((uVar3 < 0x1001) || (uVar2 = uVar2 - 1, uVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      panic("Failed to allocate %s hash table\n",param_1);
    }
  }
  printk(&DAT_c07528d8,param_1,1 << (uVar2 & 0xff),0x13 - LZCOUNT(uVar3),uVar3);
  if (param_6 != (uint *)0x0) {
    *param_6 = uVar2;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = (1 << (uVar2 & 0xff)) + -1;
  }
  return iVar4;
}
