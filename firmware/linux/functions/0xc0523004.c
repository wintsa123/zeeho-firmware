// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：blk_mq_hw_sysfs_cpus_show
// 地址：0xc0523004
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_mq_hw_sysfs_cpus_show(undefined4 param_1,char *param_2)

{
  snprintf(param_2,0xfff,"%u",0);
  snprintf(param_2 + 1,0xfff,"\n");
  return 2;
}
