// 功能：ChaCha20-Poly1305 平台实现，检查并设置认证标签长度。
// 名称：sp_chacha20poly1305_setauthsize
// 地址：0xc05ffc8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_chacha20poly1305_setauthsize(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < 0x11) {
    *(uint *)(param_1 + 0xb0) = param_2;
    uVar1 = 0;
  }
  else {
    printk(&DAT_c077d830,"sp_chacha20poly1305_setauthsize",0x374);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
