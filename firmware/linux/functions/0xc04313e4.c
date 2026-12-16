// 功能：poweroff 工作函数：打印关机提示，emergency_sync 同步文件系统，运行 /sbin/poweroff 命令后调用 kernel_power_off。
// 名称：poweroff_work_func
// 地址：0xc04313e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void poweroff_work_func(void)

{
  int iVar1;
  byte bVar2;

  bVar2 = DAT_c08384f4;
  iVar1 = run_cmd("/sbin/poweroff");
  if (iVar1 == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = bVar2 & 1;
  }
  if (bVar2 == 0) {
    return;
  }
  printk(&DAT_c074e5bc);
  emergency_sync();
  kernel_power_off();
  return;
}
