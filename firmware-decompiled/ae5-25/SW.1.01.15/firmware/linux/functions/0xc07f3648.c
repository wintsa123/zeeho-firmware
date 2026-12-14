// 功能：释放 sp_bootup_prot 启动保护模块持有的杂项设备：注销 misc 设备、释放其结构并将全局句柄清零。
// 名称：_einittext
// 地址：0xc07f3648
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _einittext(void)

{
  misc_deregister(_DAT_c08362bc);
  kfree(_DAT_c08362bc);
  _DAT_c08362bc = 0;
  return;
}
