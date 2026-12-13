// 功能：功能未能确认；可见对 proto_register、sock_register 的调用。
// 名称：af_unix_init
// 地址：0xc07f1c58
// 组件：Linux
// 反编译器：Ghidra 12.2

int af_unix_init(void)

{
  int iVar1;

  iVar1 = proto_register(&DAT_c0832634,1);
  if (iVar1 == 0) {
    sock_register(&DAT_c06fb2b8);
    register_pernet_subsys(&DAT_c08326fc);
  }
  else {
    printk(&DAT_c0789d74,"af_unix_init");
  }
  return iVar1;
}
