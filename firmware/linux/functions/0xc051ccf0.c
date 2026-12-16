// 功能：sysfs 读取逻辑块大小：从队列 limits 获取 logical_block_size，未设置时按 512 字节输出。
// 名称：queue_logical_block_size_show
// 地址：0xc051ccf0
// 组件：Linux
// 反编译器：Ghidra 12.2

void queue_logical_block_size_show(int param_1,char *param_2)

{
  ulong param2;

  param2 = 0x200;
  if ((param_1 != 0) && (param2 = *(ulong *)(param_1 + 0x314), param2 == 0)) {
    param2 = 0x200;
  }
  sprintf(param_2,"%lu\n",param2);
  return;
}
