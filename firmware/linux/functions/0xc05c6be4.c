// 功能：显示设备处于活动状态的累计时长（毫秒），由 runtime PM 状态和 active_duration 计数换算。
// 名称：active_duration_show
// 地址：0xc05c6be4
// 组件：Linux
// 反编译器：Ghidra 12.2

void active_duration_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  uint param2;

  if (*(int *)(param_1 + -0x58) == 8) {
    iVar1 = *(int *)(param_1 + 0x208);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x208) + -30000;
  }
  param2 = jiffies_to_msecs(iVar1);
  sprintf(param_3,"%u\n",param2);
  return;
}
