// 功能：功能未能确认；I²C 总线的初始化路径（i2c_init），调用 down_write、up_write、bus_register。
// 名称：i2c_init
// 地址：0xc07eceb8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int i2c_init(void)

{
  int iVar1;

  down_write(&DAT_c082bce0);
  if (_DAT_c084ab10 < -0x25) {
    _DAT_c084ab10 = -0x25;
  }
  up_write(&DAT_c082bce0);
  iVar1 = bus_register(&DAT_c082bd30);
  if (iVar1 == 0) {
    DAT_c084ab14 = 1;
    _DAT_c084ab18 = class_compat_register("i2c-adapter");
    if (_DAT_c084ab18 == 0) {
      iVar1 = -0xc;
    }
    else {
      iVar1 = i2c_register_driver(0,&DAT_c082bd7c);
      if (iVar1 == 0) {
        return 0;
      }
      class_compat_unregister(_DAT_c084ab18);
    }
    DAT_c084ab14 = 0;
    bus_unregister(&DAT_c082bd30);
  }
  return iVar1;
}
