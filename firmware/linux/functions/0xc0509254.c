// 功能：构造 shash 类型（"shash"）的 netlink 报告，填入 blocksize 与 digestsize 后 nla_put 上报。
// 名称：crypto_shash_report
// 地址：0xc0509254
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_shash_report(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_58 [64];
  undefined4 uStack_18;
  undefined4 uStack_14;

  strncpy(acStack_58,"shash",0x40);
  uStack_18 = *(undefined4 *)(param_2 + 0x14);
  uStack_14 = *(undefined4 *)(param_2 + -0x40);
  iVar1 = nla_put(param_1,3,0x48,acStack_58);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffa6;
  }
  return uVar2;
}
