// 功能：倒序注销 shash 算法数组（每项 0x180 字节，算法位于 +0x80），注销失败时 printk 输出错误。
// 名称：crypto_unregister_shashes
// 地址：0xc050934c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_unregister_shashes(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 + -1 < 0) {
    return 0;
  }
  iVar2 = (param_2 + -1) * 0x180 + param_1 + 0x80;
  do {
    iVar1 = crypto_unregister_alg(iVar2);
    if (iVar1 != 0) {
      printk(&DAT_c075e2f8,iVar2 + 0x68,iVar2 + 0x28,iVar1);
    }
    iVar2 = iVar2 + -0x180;
  } while (iVar2 != param_1 + -0x100);
  return 0;
}
