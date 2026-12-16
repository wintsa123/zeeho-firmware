// 功能：向 netlink 上报 akcipher 类型：属性编号 9，内容为 0x40 字节的 "akcipher" 字符串。
// 名称：crypto_akcipher_report
// 地址：0xc050966c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_akcipher_report(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_48 [64];

  strncpy(acStack_48,"akcipher",0x40);
  iVar1 = nla_put(param_1,9,0x40,acStack_48);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffa6;
  }
  return uVar2;
}
