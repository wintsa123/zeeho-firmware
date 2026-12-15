// 功能：构造 skcipher 类型（"skcipher"）的 netlink 报告，填充 blocksize、ivsize、min/max keysize 等属性。
// 名称：crypto_skcipher_report
// 地址：0xc05080d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_skcipher_report(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_a0 [64];
  char acStack_60 [64];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  strncpy(acStack_a0,"skcipher",0x40);
  strncpy(acStack_60,"<none>",0x40);
  uStack_20 = *(undefined4 *)(param_2 + 0x14);
  uStack_1c = *(undefined4 *)(param_2 + -0x2c);
  uStack_18 = *(undefined4 *)(param_2 + -0x28);
  uStack_14 = *(undefined4 *)(param_2 + -0x24);
  iVar1 = nla_put(param_1,4,0x90,acStack_a0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffa6;
  }
  return uVar2;
}
