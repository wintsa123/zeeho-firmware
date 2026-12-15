// 功能：/proc/devices 序列的起点回调：检查 loff_t 位置，当位置小于 0x1fe（509 项范围）时原样返回位置指针，否则返回 NULL 表示遍历结束。
// 名称：devinfo_start
// 地址：0xc04c9134
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * devinfo_start(undefined4 param_1,uint *param_2)

{
  if ((int)(uint)(*param_2 < 0x1fe) <= (int)param_2[1]) {
    param_2 = (uint *)0x0;
  }
  return param_2;
}
