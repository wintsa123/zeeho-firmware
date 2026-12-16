// 功能：sysfs eh_timeout 写回调：需 CAP_SYS_ADMIN，解析十进制秒数并乘以 100 写入 scsi_device 的错误处理超时字段。
// 名称：sdev_store_eh_timeout
// 地址：0xc059da74
// 组件：Linux
// 反编译器：Ghidra 12.2

int sdev_store_eh_timeout(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iStack_14;

  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    iVar1 = -0xd;
  }
  else {
    iVar1 = kstrtouint(param_3,10,&iStack_14);
    if (iVar1 == 0) {
      *(int *)(param_1 + -0x44) = iStack_14 * 100;
      iVar1 = param_4;
    }
  }
  return iVar1;
}
