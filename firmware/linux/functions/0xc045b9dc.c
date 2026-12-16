// 功能：输出 pids.events 文件：取 css 的 max 事件计数字段并 seq_printf 打印为 max %lld。
// 名称：pids_events_show
// 地址：0xc045b9dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pids_events_show(int param_1)

{
  int iVar1;

  iVar1 = of_css(*(undefined4 *)(param_1 + 0x48));
  ExclusiveAccess((undefined4 *)(iVar1 + 0x80));
  seq_printf(param_1,"max %lld\n",*(undefined4 *)(iVar1 + 0x80),*(undefined4 *)(iVar1 + 0x84));
  return 0;
}
