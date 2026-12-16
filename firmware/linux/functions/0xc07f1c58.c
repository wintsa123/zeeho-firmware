// 功能：注册 AF_UNIX 协议族：登记 unix 协议、socket 处理函数和 pernet 子系统，协议注册失败时打印错误。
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
