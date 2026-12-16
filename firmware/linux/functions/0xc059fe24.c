// 功能：sysfs allow_restart 写回调：需 CAP_SYS_ADMIN，设备非只读时解析布尔值并按位更新磁盘的 allow_restart 标志。
// 名称：allow_restart_store
// 地址：0xc059fe24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 allow_restart_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte bStack_11;

  iVar2 = *(int *)(param_1 + -4);
  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    param_4 = 0xfffffff3;
  }
  else if ((*(char *)(iVar2 + 100) == '\0') && (iVar1 = kstrtobool(param_3,&bStack_11), iVar1 == 0))
  {
    *(byte *)(iVar2 + 0xab) = *(byte *)(iVar2 + 0xab) & 0xfb | (bStack_11 & 1) << 2;
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
