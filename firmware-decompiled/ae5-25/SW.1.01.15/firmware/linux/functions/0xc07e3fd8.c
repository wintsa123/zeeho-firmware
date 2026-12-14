// 功能：初始化 clockevents 的 sysfs 接口：注册 clockevents 子系统、创建设备属性文件，失败时打印错误并返回。
// 名称：clockevents_init_sysfs
// 地址：0xc07e3fd8
// 组件：Linux
// 反编译器：Ghidra 12.2

int clockevents_init_sysfs(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = subsys_system_register(&DAT_c0816a7c,0);
  if (iVar1 == 0) {
    DAT_c0816b28 = &DAT_c0816a7c;
    DAT_c0816bec = iVar1;
    iVar1 = device_register(&DAT_c0816ae8);
    if ((iVar1 == 0) && (iVar1 = device_create_file(&DAT_c0816ae8,&DAT_c0816ac8), iVar1 == 0)) {
      iVar1 = device_create_file(&DAT_c0816ae8,&DAT_c0816ad8,extraout_r2,in_r3);
      return iVar1;
    }
  }
  return iVar1;
}
