// 功能：为ESP加密/解密分配临时缓冲区（含IV/ESP头/tail/认证数据），返回__kmalloc指针。
// 名称：esp_alloc_tmp
// 地址：0xc0685cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void esp_alloc_tmp(int param_1,int param_2,int param_3)

{
  uint uVar1;

  param_3 = param_3 + *(int *)(*(int *)(param_1 + 0x60) + -0x24);
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = (*(uint *)(*(int *)(param_1 + 0x60) + 0x1c) | 0x3f) + param_3 & 0xffffffc0;
  }
  __kmalloc((*(int *)(param_1 + 4) + 0x43 + uVar1 & 0xfffffffc) + param_2 * 0x10,0x2080020);
  return;
}
