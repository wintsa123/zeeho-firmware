// 功能：创建 bdi 设备类与 debugfs 的 bdi 目录，为回写设备注册 sysfs 类和调试信息接口，失败时返回错误。
// 名称：bdi_class_init
// 地址：0xc07e5644
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint bdi_class_init(void)

{
  uint uVar1;

  uVar1 = __class_create(0,&DAT_c0753250,&DAT_c0842458);
  _DAT_c0842458 = uVar1;
  if (uVar1 < 0xfffff001) {
    *(undefined **)(uVar1 + 0xc) = &DAT_c08189e0;
    _DAT_c084245c = debugfs_create_dir(&DAT_c0753250,0);
    uVar1 = 0;
  }
  return uVar1;
}
