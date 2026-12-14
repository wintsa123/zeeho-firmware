// 功能：初始化虚拟控制台屏幕内存设备：注册主设备号 7 的 vcs 字符设备区并创建 vcs 类，创建 vcs/vcsu 设备节点并建立 sysfs 属性，注册失败 panic。
// 名称：vcs_init
// 地址：0xc07ea8d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vcs_init(void)

{
  int iVar1;

  iVar1 = __register_chrdev(7,0,0x100,&DAT_c0764cb4,&DAT_c06ed17c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("unable to get major %d for vcs device",7);
  }
  _DAT_c0848320 = __class_create(0,&DAT_c0764ce0,&DAT_c0848324);
  device_create(_DAT_c0848320,0,0x700000,0,&DAT_c0764cb4);
  device_create(_DAT_c0848320,0,0x700080,0,&DAT_c0764ce4);
  vcs_make_sysfs(0);
  return 0;
}
