// 功能：打印工作队列调试信息：探测 worker 数据与当前 work，按 %sWorkqueue: %s %pf 格式输出池名和函数地址，用于挂起任务诊断。
// 名称：print_worker_info
// 地址：0xc042d24c
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_worker_info(undefined4 param_1,int param_2)

{
  int iVar1;
  char cStack_4d;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint auStack_28 [7];

  uStack_38 = 0;
  iStack_4c = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  auStack_28[0] = 0;
  auStack_28[1] = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  cStack_4d = '\0';
  auStack_28[2] = 0;
  auStack_28[3] = 0;
  auStack_28[4] = 0;
  auStack_28[5] = 0;
  if (*(int *)(param_2 + 0xc) << 0x1a < 0) {
    iVar1 = kthread_probe_data(param_2);
    probe_kernel_read(&iStack_4c,iVar1 + 0xc);
    probe_kernel_read(&iStack_48,iVar1 + 0x10,4);
    probe_kernel_read(&iStack_44,iStack_48 + 4);
    probe_kernel_read(&uStack_40,iStack_44 + 0x5c,0x17);
    probe_kernel_read(&cStack_4d,iVar1 + 0x14,1);
    if (cStack_4d != '\0') {
      probe_kernel_read(auStack_28,iVar1 + 0x3c,0x17);
    }
    if ((iStack_4c != 0) || ((char)auStack_28[0] != '\0' || (char)uStack_40 != '\0')) {
      printk("%sWorkqueue: %s %pf",param_1,&uStack_40);
      if ((auStack_28[0] & 0xff) != 0) {
        printk(&DAT_c074dfdc,auStack_28);
      }
      printk(&DAT_c07495f4);
    }
  }
  return;
}
