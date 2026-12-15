// 功能：初始化 SysRq 接口：创建 /proc/sysrq-trigger 文件（失败打印），并在 SysRq 启用时向输入子系统注册键盘 SysRq 按键处理结构，失败打印错误码。
// 名称：sysrq_init
// 地址：0xc07ea862
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysrq_init(void)

{
  int iVar1;

  iVar1 = proc_create_data("sysrq-trigger",0x80,0,&DAT_c06ecc78,0);
  if (iVar1 == 0) {
    printk(&DAT_c0764930);
  }
  if ((DAT_c0800d18 != 0) || (DAT_c0800d14 != '\0')) {
    iVar1 = input_register_handler(&DAT_c081da54);
    if (iVar1 == 0) {
      DAT_c08482e4 = 1;
    }
    else {
      printk(&DAT_c076495c,iVar1);
    }
  }
  return 0;
}
