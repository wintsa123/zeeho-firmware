// 功能：读取平台设备 driver_override：在设备锁下以 %s\n 格式写入 sysfs 缓冲区并返回长度。
// 名称：driver_override_show
// 地址：0xc05869d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int driver_override_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  mutex_lock(param_1 + 0x34);
  iVar1 = sprintf(param_3,"%s\n",*(char **)(param_1 + 0x144));
  mutex_unlock(param_1 + 0x34);
  return iVar1;
}
