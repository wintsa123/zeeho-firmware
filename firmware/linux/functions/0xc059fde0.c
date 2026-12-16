// 功能：sysfs manage_start_stop 写回调：需 CAP_SYS_ADMIN，解析布尔值并按位更新 scsi_disk 的 manage_start_stop 标志。
// 名称：manage_start_stop_store
// 地址：0xc059fde0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
manage_start_stop_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte bStack_11;

  iVar2 = *(int *)(param_1 + -4);
  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    param_4 = 0xfffffff3;
  }
  else {
    iVar1 = kstrtobool(param_3,&bStack_11);
    if (iVar1 == 0) {
      *(byte *)(iVar2 + 0xab) = *(byte *)(iVar2 + 0xab) & 0xf7 | (bStack_11 & 1) << 3;
    }
    else {
      param_4 = 0xffffffea;
    }
  }
  return param_4;
}
