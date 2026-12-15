// 功能：创建 /sys/firmware kobject，供固件接口与设备树节点挂接。
// 名称：firmware_init
// 地址：0xc07eba94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
firmware_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  _DAT_c08497f0 = kobject_create_and_add("firmware",0,param_3,param_4,param_4);
  if (_DAT_c08497f0 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
