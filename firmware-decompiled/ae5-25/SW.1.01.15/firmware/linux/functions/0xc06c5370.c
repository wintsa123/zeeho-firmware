// 功能：功能未能确认；可见对 skb_copy、skb_clone 的调用。
// 名称：pfkey_promisc
// 地址：0xc06c5370
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_promisc(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;

  if (*(short *)(param_3 + 4) == 2) {
    if (1 < *(byte *)(param_3 + 3)) {
      return 0xffffffea;
    }
    *(uint *)(param_1 + 0x1cc) = (uint)*(byte *)(param_3 + 3);
    if ((int)((uint)*(byte *)(param_2 + 0x62) << 0x1f) < 0) {
      if ((*(uint *)(*(int *)(param_2 + 0xa0) + 0x20) & 0xffff) != 1) {
        bVar1 = true;
        iVar2 = skb_copy(param_2,0x24000c0);
        goto LAB_c06c539c;
      }
      bVar1 = true;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  iVar2 = skb_clone(param_2,0x24000c0);
LAB_c06c539c:
  if (iVar2 == 0) {
    bVar1 = false;
  }
  if (bVar1) {
    *(undefined1 *)(*(int *)(iVar2 + 0xa8) + 2) = 0;
  }
  pfkey_broadcast(iVar2,0x24000c0,0,0,&DAT_c082e2c8);
  return 0;
}
