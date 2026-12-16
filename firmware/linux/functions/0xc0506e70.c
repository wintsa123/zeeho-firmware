// 功能：倒序注销 AEAD 算法数组：每项按 0x140 字节步进，实际算法位于元素偏移 0x40 处。
// 名称：crypto_unregister_aeads
// 地址：0xc0506e70
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_unregister_aeads(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 + -1 < 0) {
    return;
  }
  iVar1 = (param_2 + -1) * 0x140 + param_1 + 0x40;
  do {
    iVar2 = iVar1 + -0x140;
    crypto_unregister_alg(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != param_1 + -0x100);
  return;
}
