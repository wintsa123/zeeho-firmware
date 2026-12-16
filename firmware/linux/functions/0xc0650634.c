// 功能：输出 /proc/net/route 缓存文件表头：当 seq 位置为 1 时用 seq_printf('%-127s\n') 打印 'Iface Destination Gateway Flags RefCnt Use Metric Source MTU Window IRTT TOS HHRef HHUptod SpecDst' 列标题，否则返回 0。
// 名称：rt_cache_seq_show
// 地址：0xc0650634
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt_cache_seq_show(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    seq_printf(param_1,"%-127s\n",
               "Iface\tDestination\tGateway \tFlags\t\tRefCnt\tUse\tMetric\tSource\t\tMTU\tWindow\tIRTT\tTOS\tHHRef\tHHUptod\tSpecDst"
               ,param_4,param_4);
    return 0;
  }
  return 0;
}
