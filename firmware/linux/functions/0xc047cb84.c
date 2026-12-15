// 功能：mincore 文件页查询：在 address_space 的 page cache 中用 find_get_page 查 index 页，存在且 PageUptodate 时返回 1，否则 0，并释放页引用。
// 名称：mincore_page
// 地址：0xc047cb84
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mincore_page(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;

  iVar2 = shmem_mapping();
  if (iVar2 == 0) {
    puVar3 = (uint *)pagecache_get_page(param_1,param_2,0,0,param_4);
  }
  else {
    puVar3 = (uint *)find_get_entry(param_1,param_2);
    if ((int)puVar3 << 0x1e < 0) {
      puVar3 = (uint *)pagecache_get_page(&UNK_c0818e90 + ((uint)puVar3 >> 0x1b) * 0x44,
                                          ((uint)puVar3 & 0x7ffffff) >> 2,0,0,param_4);
    }
  }
  uVar6 = 0;
  if (puVar3 != (uint *)0x0) {
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar5 = (uint *)(puVar3[5] - 1);
    }
    else {
      puVar5 = puVar3;
    }
    uVar6 = (*puVar5 & 0xf) >> 3;
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar3 = (uint *)(puVar3[5] - 1);
    }
    puVar3 = puVar3 + 4;
    HintPreloadData(puVar3);
    do {
      ExclusiveAccess(puVar3);
      uVar4 = *puVar3;
      bVar1 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar1);
    *puVar3 = uVar4 - 1;
    if (uVar4 - 1 == 0) {
      __put_page();
      return uVar6;
    }
  }
  return uVar6;
}
