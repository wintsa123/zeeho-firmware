// 功能：功能未能确认；可见对 kmem_cache_alloc、inet_peer_base_init 的调用。
// 名称：ipv4_inetpeer_init
// 地址：0xc07eef2e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ipv4_inetpeer_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0,param_3,0xc0842494,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    inet_peer_base_init();
    uVar2 = 0;
    *(int *)(param_1 + 0x160) = iVar1;
  }
  return uVar2;
}
