// 功能：分配 TCP metrics 哈希内存：按系统内存计算桶数和 order，先用 __kmalloc 尝试，失败改用 vzalloc。
// 名称：tcp_net_metrics_init
// 地址：0xc07ef5f2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tcp_net_metrics_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  if (_DAT_c084d220 == 0) {
    if (DAT_c08008e4 < 0x20000) {
      uVar2 = 0x2000;
    }
    else {
      uVar2 = 0x4000;
    }
  }
  else {
    uVar2 = _DAT_c084d220;
    if (_DAT_c084d220 < 2) {
      DAT_c0802d3c = 0;
      goto LAB_c07ef62c;
    }
  }
  DAT_c0802d3c = 0x20 - LZCOUNT(uVar2 - 1);
LAB_c07ef62c:
  iVar3 = 4 << (DAT_c0802d3c & 0xff);
  DAT_c0802d40 = __kmalloc(iVar3,0x24082c0,param_3,DAT_c0802d3c,param_4);
  if ((DAT_c0802d40 == 0) && (DAT_c0802d40 = vzalloc(iVar3), DAT_c0802d40 == 0)) {
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
