// 功能：初始化输入子系统：注册 input 类，创建 /proc/bus/input 下 devices 与 handlers 节点，并申请 0xd0 主设备号起始的 input 字符设备区，失败时逐级回滚。
// 名称：input_init
// 地址：0xc07ecc98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int input_init(void)

{
  int iVar1;

  iVar1 = __class_register(&DAT_c082b7dc,&DAT_c084aae0);
  if (iVar1 != 0) {
    printk(&DAT_c077aab4);
    return iVar1;
  }
  _DAT_c084aadc = proc_mkdir("bus/input",0);
  if (_DAT_c084aadc == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = proc_create_data("devices",0,_DAT_c084aadc,&DAT_c06f2f44,0);
    if (iVar1 != 0) {
      iVar1 = proc_create_data("handlers",0,_DAT_c084aadc,&DAT_c06f2fbc,0);
      if (iVar1 != 0) {
        iVar1 = register_chrdev_region(0xd00000,0x400,"input");
        if (iVar1 == 0) {
          return 0;
        }
        printk(&DAT_c077aae4,0xd);
        input_proc_exit();
        goto LAB_c07ecd52;
      }
      remove_proc_entry("devices",_DAT_c084aadc);
    }
    iVar1 = -0xc;
    remove_proc_entry("bus/input",0);
  }
LAB_c07ecd52:
  class_unregister(&DAT_c082b7dc);
  return iVar1;
}
