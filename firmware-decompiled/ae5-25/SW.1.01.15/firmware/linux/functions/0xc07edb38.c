// 功能：创建 sensors 设备类，供传感器驱动注册设备节点使用。
// 名称：sensors_init
// 地址：0xc07edb38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sensors_init(void)

{
  uint uVar1;

  uVar1 = __class_create(0,"sensors",0xc084bd74);
  _DAT_c084bd70 = uVar1;
  if (uVar1 < 0xfffff001) {
    uVar1 = 0;
  }
  return uVar1;
}
