// 功能：创建 tty 设备类并设置其 devnode 回调（地址 0xc0551365），使 tty 设备节点按规则导出属性，返回类创建状态。
// 名称：tty_class_init
// 地址：0xc07ea524
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint tty_class_init(void)

{
  uint uVar1;

  _DAT_c08481a0 = __class_create(0,&DAT_c0757810,&DAT_c08481a0);
  uVar1 = _DAT_c08481a0;
  if (_DAT_c08481a0 < 0xfffff001) {
    uVar1 = 0;
    *(undefined4 *)(_DAT_c08481a0 + 0x18) = 0xc0551365;
  }
  return uVar1;
}
