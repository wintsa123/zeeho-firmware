// 功能：功能未能确认；可见对 xfrm_register_type、printk 的调用。
// 名称：esp4_init
// 地址：0xc07f0304
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 esp4_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = xfrm_register_type(&DAT_c06fabcc,2,param_3,param_4,param_4);
  if (iVar1 < 0) {
    printk(&DAT_c07892dc,"esp4_init");
    uVar2 = 0xfffffff5;
  }
  else {
    iVar1 = xfrm4_protocol_register(&PTR_xfrm4_rcv_1_c0831bd0,0x32);
    if (iVar1 < 0) {
      printk(&DAT_c0789300,"esp4_init");
      xfrm_unregister_type(&DAT_c06fabcc,2);
      uVar2 = 0xfffffff5;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
