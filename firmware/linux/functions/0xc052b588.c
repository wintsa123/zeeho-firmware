// 功能：sysfs 显示 deadline 写超时：将 jiffies 通过 jiffies_to_msecs 转换后 sprintf "%d\n" 输出。
// 名称：deadline_write_expire_show
// 地址：0xc052b588
// 组件：Linux
// 反编译器：Ghidra 12.2

void deadline_write_expire_show(int param_1,char *param_2)

{
  int param2;

  param2 = jiffies_to_msecs(*(undefined4 *)(*(int *)(param_1 + 4) + 0x2c));
  sprintf(param_2,"%d\n",param2);
  return;
}
