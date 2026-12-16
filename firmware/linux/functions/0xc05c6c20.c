// 功能：显示设备已连接的时长（毫秒），由 last_connected 计数与当前 jiffies 差值换算。
// 名称：connected_duration_show
// 地址：0xc05c6c20
// 组件：Linux
// 反编译器：Ghidra 12.2

void connected_duration_show(int param_1,undefined4 param_2,char *param_3)

{
  uint param2;

  param2 = jiffies_to_msecs(-30000 - *(int *)(param_1 + 0x20c));
  sprintf(param_3,"%u\n",param2);
  return;
}
