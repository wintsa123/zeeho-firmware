// 功能：初始化 inet_peer 缓存：按系统内存大小调整 peer 阈值，创建 inet_peer_cache slab 缓存，并初始化 peer 定时器与垃圾回收参数。
// 名称：inet_initpeers
// 地址：0xc07ef118
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void inet_initpeers(void)

{
  undefined1 auStack_58 [16];
  uint uStack_48;

  si_meminfo(auStack_58);
  if (uStack_48 < 0x2001) {
    if (uStack_48 < 0x1001) {
      if (uStack_48 < 0x801) {
        DAT_c080245c = DAT_c080245c >> 4;
      }
      else {
        DAT_c080245c = DAT_c080245c >> 2;
      }
    }
    else {
      DAT_c080245c = DAT_c080245c >> 1;
    }
  }
  DAT_c0802458 = kmem_cache_create("inet_peer_cache",0x84,0,0x42000,0);
  _DAT_c084d0e4 = 0xc065274d;
  _DAT_c084d0d8 = 0xffffffe0;
  _DAT_c084d0dc = &DAT_c084d0dc;
  _DAT_c084d0e0 = &DAT_c084d0dc;
  init_timer_key(0xc084d0e8,0x280000,0,0);
  _DAT_c084d0f8 = &DAT_c084d0d8;
  _DAT_c084d0f4 = 0xc042c781;
  return;
}
