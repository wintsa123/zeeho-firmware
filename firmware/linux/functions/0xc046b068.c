// 功能：同步预读入口：根据 ra 状态与页标志选择 ondemand_readahead 或 force_page_cache_readahead。
// 名称：page_cache_sync_readahead
// 地址：0xc046b068
// 组件：Linux
// 反编译器：Ghidra 12.2

void page_cache_sync_readahead
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  if (*(int *)(param_2 + 0xc) != 0) {
    if ((param_3 != 0) && (*(int *)(param_3 + 0x20) << 0x13 < 0)) {
      force_page_cache_readahead(param_1,param_3,param_4);
      return;
    }
    ondemand_readahead(param_1,param_2,param_3,0,param_4,param_5);
  }
  return;
}
