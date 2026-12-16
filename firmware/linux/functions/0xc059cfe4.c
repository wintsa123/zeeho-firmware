// 功能：决定 sdev 二进制 sysfs 属性是否可见，依据 host 支持能力返回权限或 0。
// 名称：scsi_sdev_bin_attr_is_visible
// 地址：0xc059cfe4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_sdev_bin_attr_is_visible(int param_1,undefined *param_2)

{
  undefined4 uVar1;

  if (param_2 == &DAT_c0822478) {
    if (*(int *)(param_1 + -0x5c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x124;
    }
    return uVar1;
  }
  if (param_2 != &DAT_c0822494) {
    return 0x124;
  }
  if (*(int *)(param_1 + -100) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x124;
  }
  return uVar1;
}
