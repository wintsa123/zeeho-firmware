// 功能：sysfs 读取队列随机性标志：根据 QUEUE_FLAG_RANDOM 位输出 0 或 1，并返回显示长度。
// 名称：queue_show_random
// 地址：0xc051cbbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_show_random(int param_1,char *param_2)

{
  sprintf(param_2,"%lu\n",(*(uint *)(param_1 + 0x204) & 0x1ffff) >> 0x10);
  return 2;
}
