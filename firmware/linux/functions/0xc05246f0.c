// 功能：将调用转交给 sprintf。
// 名称：disk_events_poll_msecs_show
// 地址：0xc05246f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_events_poll_msecs_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%ld\n",*(long *)(*(int *)(param_1 + 0x1bc) + 0x24));
  return;
}
