// 功能：初始化 clocksource_sysfs。
// 名称：init_clocksource_sysfs
// 地址：0xc07e3dbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_clocksource_sysfs(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = subsys_system_register(&DAT_c08167bc,0);
  if ((((iVar1 == 0) && (iVar1 = device_register(&DAT_c0816808), iVar1 == 0)) &&
      (iVar1 = device_create_file(&DAT_c0816808), iVar1 == 0)) &&
     (iVar1 = device_create_file(&DAT_c0816808), iVar1 == 0)) {
    device_create_file(&DAT_c0816808,&DAT_c0816960,extraout_r2,in_r3);
    return;
  }
  return;
}
