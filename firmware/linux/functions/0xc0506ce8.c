// 功能：构造 "aead" 类型的 netlink 属性，填入 blocksize、ivsize、maxauthsize 等参数并调用 nla_put 上报给 crypto 用户接口。
// 名称：crypto_aead_report
// 地址：0xc0506ce8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_aead_report(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_a4 [64];
  char acStack_64 [64];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  strncpy(acStack_a4,"aead",0x40);
  strncpy(acStack_64,"<none>",0x40);
  uStack_24 = *(undefined4 *)(param_2 + 0x14);
  uStack_20 = *(undefined4 *)(param_2 + -0x20);
  uStack_1c = *(undefined4 *)(param_2 + -0x24);
  iVar1 = nla_put(param_1,5,0x8c,acStack_a4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffa6;
  }
  return uVar2;
}
