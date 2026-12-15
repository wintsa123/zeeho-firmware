// 功能：向 skb 压入 VLAN 标签：必要时扩展头部并把原 MAC 头后移，插入协议类型与标签字段，重算校验和（csum_partial）并处理嵌套标签的协议字段。
// 名称：skb_vlan_push
// 地址：0xc061e548
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skb_vlan_push(int param_1,undefined2 param_2,ushort param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  void *__dest;
  int iVar4;
  void *pvVar5;
  void *__src;
  uint uVar6;

  uVar1 = *(ushort *)(param_1 + 0x7e);
  if (-1 < (int)((uint)uVar1 << 0x13)) goto LAB_c061e5ee;
  pvVar5 = *(void **)(param_1 + 0xa4);
  __src = *(void **)(param_1 + 0xa8);
  if (__src != (void *)((uint)*(ushort *)(param_1 + 0x9a) + (int)pvVar5)) {
    if (DAT_c083480f == '\0') {
      DAT_c083480f = 1;
      warn_slowpath_fmt("net/core/skbuff.c",0x126a,
                        "skb_vlan_push got skb with skb->data not at mac header (offset %d)\n");
      return 0xffffffea;
    }
    return 0xffffffea;
  }
  uVar2 = *(undefined2 *)(param_1 + 0x7c);
  if ((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) {
    uVar3 = (int)__src - (int)pvVar5;
    uVar6 = *(uint *)(*(int *)(param_1 + 0xa0) + 0x20);
    if (uVar3 < 4) {
LAB_c061e608:
      iVar4 = 4 - uVar3;
    }
    else {
      iVar4 = 0;
      if ((uVar6 & 0xffff) - ((int)uVar6 >> 0x10) == 1) goto LAB_c061e59e;
    }
    iVar4 = pskb_expand_head(param_1,iVar4 + 0x3fU & 0xffffffc0,0,0x2080020);
    if (iVar4 < 0) {
      return 0xfffffff4;
    }
    pvVar5 = *(void **)(param_1 + 0xa4);
    __src = *(void **)(param_1 + 0xa8);
  }
  else {
    uVar3 = (int)__src - (int)pvVar5;
    if (uVar3 < 4) goto LAB_c061e608;
  }
LAB_c061e59e:
  __dest = (void *)((int)__src + -4);
  *(void **)(param_1 + 0xa8) = __dest;
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 4;
  if (__dest < pvVar5) {
                    /* WARNING: Subroutine does not return */
    skb_panic(param_1,4);
  }
  memmove(__dest,__src,0xc);
  *(short *)(param_1 + 0x9a) = *(short *)(param_1 + 0x9a) + -4;
  *(ushort *)((int)__src + 10) = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8 & 0xef;
  *(undefined2 *)((int)__src + 8) = uVar2;
  *(undefined2 *)(param_1 + 0x94) = *(undefined2 *)(param_1 + 0x7c);
  *(short *)(param_1 + 0x5c) = *(short *)(param_1 + 0x5c) + 4;
  if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
    uVar6 = *(uint *)(param_1 + 0x6c);
    uVar3 = csum_partial(*(int *)(param_1 + 0xa8) + 0xc,4,0);
    *(uint *)(param_1 + 0x6c) = uVar6 + uVar3 + (uint)CARRY4(uVar6,uVar3);
  }
LAB_c061e5ee:
  *(undefined2 *)(param_1 + 0x7c) = param_2;
  *(ushort *)(param_1 + 0x7e) = param_3 | 0x1000;
  return 0;
}
