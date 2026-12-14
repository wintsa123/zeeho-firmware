// 功能：初始化设备类层级：创建 class kset，建立 /sys/class 供各设备类挂接。
// 名称：classes_init
// 地址：0xc07eb6d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 classes_init(void)

{
  undefined4 uVar1;
  undefined4 in_r3;

  _DAT_c08497c4 = kset_create_and_add("class",0,0,in_r3,in_r3);
  if (_DAT_c08497c4 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
