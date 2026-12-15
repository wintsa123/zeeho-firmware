// 功能：dirty_background_ratio 的 sysctl 处理器：写入后清零 dirty_background_bytes 并刷新限流参数。
// 名称：dirty_background_ratio_handler
// 地址：0xc046a378
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dirty_background_ratio_handler(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = proc_dointvec_minmax();
  if (iVar1 == 0 && param_2 != 0) {
    _DAT_c0842344 = 0;
  }
  return;
}
