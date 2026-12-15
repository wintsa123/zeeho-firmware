// 功能：注册 serio 输入总线，失败时打印错误。
// 名称：serio_init
// 地址：0xc07ecc50
// 组件：Linux
// 反编译器：Ghidra 12.2

int serio_init(void)

{
  int iVar1;

  iVar1 = bus_register(&DAT_c082b5e8);
  if (iVar1 != 0) {
    printk(&DAT_c077a748,iVar1);
  }
  return iVar1;
}
