// 功能：写入平台设备的 driver_override：复制用户字符串、去掉换行符，在设备锁保护下替换 override 字段并释放旧值；空串表示清除。
// 名称：driver_override_store
// 地址：0xc0586960
// 组件：Linux
// 反编译器：Ghidra 12.2

uint driver_override_store(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char *__s;
  char *pcVar1;
  undefined4 uVar2;

  if (param_4 < 0xfff) {
    __s = (char *)kstrndup(param_3,param_4,0x24000c0,0xffe,param_4);
    if (__s == (char *)0x0) {
      param_4 = 0xfffffff4;
    }
    else {
      pcVar1 = strchr(__s,10);
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
      }
      mutex_lock(param_1 + 0x34);
      uVar2 = *(undefined4 *)(param_1 + 0x144);
      if (*__s == '\0') {
        kfree(__s);
        *(undefined4 *)(param_1 + 0x144) = 0;
      }
      else {
        *(char **)(param_1 + 0x144) = __s;
      }
      mutex_unlock(param_1 + 0x34);
      kfree(uVar2);
    }
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
