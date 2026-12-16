// 功能：加锁显示设备是否支持自动挂起：读取驱动标志的 supports_autosuspend 位，无驱动时默认 1。
// 名称：supports_autosuspend_show
// 地址：0xc05c6834
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 supports_autosuspend_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  uint param2;

  iVar1 = mutex_lock_interruptible(param_1 + 0x34);
  if (iVar1 < 0) {
    return 0xfffffffc;
  }
  param2 = 1;
  if (*(int *)(param_1 + 0x44) != 0) {
    param2 = (*(byte *)(*(int *)(param_1 + 0x44) + 0x44) & 3) >> 1;
  }
  mutex_unlock(param_1 + 0x34);
  sprintf(param_3,"%u\n",param2);
  return 2;
}
