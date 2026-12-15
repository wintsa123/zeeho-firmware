// 功能：初始化 framebuffer 子系统：创建 /proc/fb 并注册主设备号 29 的 fb 字符设备，创建 graphics 类；任一步失败时移除 proc 项、注销字符设备并返回错误码。
// 名称：fbmem_init
// 地址：0xc07ea308
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint fbmem_init(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = proc_create_data(&DAT_c0763630,0,0,&DAT_c06eaffc,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = __register_chrdev(0x1d,0,0x100,&DAT_c0763630,&DAT_c06eb074);
    if (uVar2 == 0) {
      uVar2 = __class_create(0,"graphics",&DAT_c0848170);
      if (uVar2 < 0xfffff001) {
        _DAT_c084816c = uVar2;
        return 0;
      }
      _DAT_c084816c = uVar2;
      printk(&DAT_c0763664,uVar2);
      _DAT_c084816c = 0;
      __unregister_chrdev(0x1d,0,0x100,&DAT_c0763630);
    }
    else {
      printk("unable to get major %d for fb devs\n",0x1d);
    }
    remove_proc_entry(&DAT_c0763630,0);
  }
  return uVar2;
}
