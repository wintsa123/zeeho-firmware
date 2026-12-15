// 功能：填充 ablkcipher 类型（"ablkcipher"）的 netlink 报告，包含 blocksize、min/max keysize、ivsize 及驱动名，缺省驱动名用 "<default>"。
// 名称：crypto_ablkcipher_report
// 地址：0xc05073b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_ablkcipher_report(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *__src;
  char acStack_a8 [64];
  char acStack_68 [63];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  strncpy(acStack_a8,"ablkcipher",0x40);
  __src = *(char **)(param_2 + 0xc0);
  if (__src == (char *)0x0) {
    __src = "<default>";
  }
  strncpy(acStack_68,__src,0x40);
  uStack_28 = *(undefined4 *)(param_2 + 0x14);
  uStack_24 = *(undefined4 *)(param_2 + 0xc4);
  uStack_20 = *(undefined4 *)(param_2 + 200);
  uStack_1c = *(undefined4 *)(param_2 + 0xcc);
  uStack_29 = 0;
  iVar1 = nla_put(param_1,4,0x90,acStack_a8);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffa6;
  }
  return uVar2;
}
