// 功能：释放 IPv6 cork 发送缓存：释放 frag 列表、dst 引用和 options。
// 名称：ip6_cork_release
// 地址：0xc0699250
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_cork_release(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  if (*param_2 != 0) {
    kfree(*(undefined4 *)(*param_2 + 0x10));
    kfree(*(undefined4 *)(*param_2 + 0x18));
    kfree(*(undefined4 *)(*param_2 + 0xc));
    kfree(*(undefined4 *)(*param_2 + 0x14));
    kfree(*param_2);
    *param_2 = 0;
    param_3 = extraout_r2;
  }
  if (param_1[5] != 0) {
    dst_release();
    param_3 = 0;
    param_1[5] = 0;
    *param_1 = *param_1 & 0xfffffffd;
  }
  __memzero(param_1 + 8,0x48,param_3,param_4);
  return;
}
