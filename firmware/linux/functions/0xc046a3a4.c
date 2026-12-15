// 功能：dirty_background_bytes 的 sysctl 处理器：写入后清零 dirty_background_ratio 并刷新限流参数。
// 名称：dirty_background_bytes_handler
// 地址：0xc046a3a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void dirty_background_bytes_handler(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = proc_doulongvec_minmax();
  if (iVar1 == 0 && param_2 != 0) {
    DAT_c0818838 = 0;
  }
  return;
}
