// 功能：处理 mask_tx。
// 名称：handle_mask_tx
// 地址：0xc04196bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_mask_tx(void)

{
  if (_DAT_c0836304 == 1) {
    dbg_printf("Leaving Sunplus MON\n");
    _DAT_c0836304 = 0;
    return;
  }
  _DAT_c0836304 = 1;
  dbg_printf("Welcome to Sunplus MON\n");
  return;
}
