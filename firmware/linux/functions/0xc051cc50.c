// 功能：sysfs 读取非旋转介质标志：对 QUEUE_FLAG_ROTATIONAL 取反，输出设备是否为非旋转介质的 0/1 文本。
// 名称：queue_show_nonrot
// 地址：0xc051cc50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_show_nonrot(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",~(*(uint *)(param_1 + 0x204) >> 0xc) & 1);
  return 2;
}
