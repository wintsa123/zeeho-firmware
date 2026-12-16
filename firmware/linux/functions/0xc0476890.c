// 功能：释放并清零内核内存：先 ksize 取大小，__memzero 擦除后 kfree。
// 名称：kzfree
// 地址：0xc0476890
// 组件：Linux
// 反编译器：Ghidra 12.2

void kzfree(uint param_1)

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
