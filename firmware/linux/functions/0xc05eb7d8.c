// 功能：I2C 设备与驱动匹配：用 strcmp 将 i2c_client 的 name 与 driver->id_table 中逐项 entry 的 name 比较，匹配时返回 1。
// 名称：i2c_device_match
// 地址：0xc05eb7d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2c_device_match(int param_1,int param_2)

{
  int iVar1;
  char *__s2;

  if ((*(undefined4 **)(param_1 + 0x30) == &DAT_c082bcf4) && (param_1 != 0x20)) {
    __s2 = *(char **)(param_2 + 0x40);
    if (__s2 == (char *)0x0) {
      return 0;
    }
    if (*__s2 != '\0') {
      do {
        iVar1 = strcmp((char *)(param_1 + -0x1c),__s2);
        if (iVar1 == 0) {
          if (__s2 == (char *)0x0) {
            return 0;
          }
          return 1;
        }
        __s2 = __s2 + 0x18;
      } while (*__s2 != '\0');
      return 0;
    }
  }
  return 0;
}
