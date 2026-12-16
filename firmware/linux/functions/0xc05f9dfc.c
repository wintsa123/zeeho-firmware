// 功能：ChaCha20-Poly1305 平台实现，设置算法上下文参数。
// 名称：sp_chacha20poly1305_setkey
// 地址：0xc05f9dfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_chacha20poly1305_setkey(int param_1,void *param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0x20) {
    *(undefined4 *)(param_1 + 0xa0) = 0x20;
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xff00ffff;
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 0x80000;
    mmiocpy(*(void **)(param_1 + 0xa4),param_2,0x20);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
