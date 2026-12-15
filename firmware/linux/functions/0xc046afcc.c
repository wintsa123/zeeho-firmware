// 功能：强制按指定长度预读：检查 mapping 可读后对齐索引长度并调用 __do_page_cache_readahead。
// 名称：force_page_cache_readahead
// 地址：0xc046afcc
// 组件：Linux
// 反编译器：Ghidra 12.2

int force_page_cache_readahead(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined *puVar1;
  int iVar2;

  if ((*(int *)(param_1[0xb] + 4) == 0) && (*(int *)(param_1[0xb] + 0x10) == 0)) {
    return -0x16;
  }
  if (*param_1 == 0) {
    puVar1 = &DAT_c0818a00;
  }
  else {
    iVar2 = *(int *)(*param_1 + 0x1c);
    if (iVar2 == DAT_c08009fc) {
      I_BDEV();
      puVar1 = (undefined *)blk_get_backing_dev_info();
    }
    else {
      puVar1 = *(undefined **)(iVar2 + 0x70);
    }
  }
  if (*(uint *)(puVar1 + 8) <= param_4) {
    param_4 = *(uint *)(puVar1 + 8);
  }
  while( true ) {
    if (param_4 == 0) {
      return 0;
    }
    if (param_4 < 0x200) break;
    iVar2 = __do_page_cache_readahead(param_1,param_2,param_3,0x200,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    param_4 = param_4 - 0x200;
    param_3 = param_3 + 0x200;
  }
  iVar2 = __do_page_cache_readahead(param_1,param_2,param_3,param_4,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  return 0;
}
