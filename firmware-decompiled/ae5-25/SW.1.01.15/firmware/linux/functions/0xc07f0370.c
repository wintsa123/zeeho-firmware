// 功能：注册 IPv4 隧道协议处理：登记 IP 协议 4 与 0x29 的处理函数，失败时撤销第一个协议。
// 名称：tunnel4_init
// 地址：0xc07f0370
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tunnel4_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = inet_add_protocol(&DAT_c06fac10,4,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = inet_add_protocol(&DAT_c06fac00,0x29);
    if (iVar1 == 0) {
      return 0;
    }
    inet_del_protocol(&DAT_c06fac10,4);
  }
  printk(&DAT_c07893e4,"tunnel4_init");
  return 0xfffffff5;
}
