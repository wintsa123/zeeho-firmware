// 功能：min_free_kbytes 的 sysctl 处理器：调用 proc_dointvec_minmax 写入后刷新 watermark 并调用 setup_per_zone_wmarks。
// 名称：min_free_kbytes_sysctl_handler
// 地址：0xc04684a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int min_free_kbytes_sysctl_handler(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = proc_dointvec_minmax();
  if ((iVar1 == 0) && (param_2 != 0)) {
    DAT_c08187e8 = DAT_c08187e0;
    setup_per_zone_wmarks();
    return 0;
  }
  return iVar1;
}
