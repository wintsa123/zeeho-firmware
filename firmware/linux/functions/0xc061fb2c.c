// 功能：为网络设备接收路径分配 skb：先尝试从 page frag 缓存取页片段（__alloc_page_frag）以满足较大分配，否则回退 __alloc_skb，并设置设备与 pfmemalloc 信息。
// 名称：__netdev_alloc_skb
// 地址：0xc061fb2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc061fbb8) */

int __netdev_alloc_skb(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((param_2 + 0x40U < 0xf41) && ((param_3 & 0x400001) == 0)) {
    uVar3 = param_2 + 0x13fU & 0xffffffc0;
    disableIRQinterrupts();
    iVar2 = __alloc_page_frag(&DAT_c082e1a0,uVar3,param_3);
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = __build_skb(iVar2,uVar3);
    if (iVar1 == 0) {
      __free_page_frag(iVar2);
      return 0;
    }
    *(byte *)(iVar1 + 0x62) = *(byte *)(iVar1 + 0x62) | 0x20;
  }
  else {
    iVar1 = __alloc_skb(param_2 + 0x40U,param_3,2,0xffffffff);
    if (iVar1 == 0) {
      return 0;
    }
  }
  *(undefined4 *)(iVar1 + 0x14) = param_1;
  *(int *)(iVar1 + 0xa8) = *(int *)(iVar1 + 0xa8) + 0x40;
  *(int *)(iVar1 + 0x9c) = *(int *)(iVar1 + 0x9c) + 0x40;
  return iVar1;
}
