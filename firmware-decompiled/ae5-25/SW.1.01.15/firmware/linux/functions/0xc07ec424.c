// 功能：初始化 mtdchar。
// 名称：init_mtdchar
// 地址：0xc07ec424
// 组件：Linux
// 反编译器：Ghidra 12.2

int init_mtdchar(void)

{
  int iVar1;

  iVar1 = __register_chrdev(0x5a,0,0x100000,&DAT_c0747b88,&DAT_c06efb3c);
  if (iVar1 < 0) {
    printk(&DAT_c076e264,0x5a);
  }
  return iVar1;
}
