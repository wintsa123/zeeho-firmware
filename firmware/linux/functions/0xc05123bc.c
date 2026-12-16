// 功能：Jitterentropy 安全释放：指针为空或小于 0x11 则直接返回，否则取分配块大小用 __memzero 清零后 kfree。
// 名称：jent_zfree
// 地址：0xc05123bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_zfree(uint param_1)

{
  int iVar1;

  if (param_1 < 0x11) {
    return;
  }
  iVar1 = ksize();
  if (iVar1 == 0) {
    kfree(param_1);
    return;
  }
  __memzero(param_1,iVar1);
  kfree(param_1);
  return;
}
