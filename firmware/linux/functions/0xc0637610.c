// 功能：BPF 辅助函数 bpf_skb_store_bytes：校验 offset/len 与 flags，确保 skb 对应区域可写并线性化，把 BPF 源数据拷贝进 skb，按 flags 重算 L3/L4 校验和，返回 0 或错误码。
// 名称：bpf_skb_store_bytes
// 地址：0xc0637610
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
bpf_skb_store_bytes(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,void *param_5,
                   undefined4 param_6,size_t param_7,undefined4 param_8,uint param_9,int param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  void *__dest;

  if ((param_9 & 0xfffffffc) != 0 || param_10 != 0) {
    return 0xffffffffffffffea;
  }
  if (param_3 < 0x10000) {
    iVar1 = skb_ensure_writable(param_1,param_3 + param_7,param_3,0,param_4);
    iVar3 = *(int *)(param_1 + 0xa8);
    *(int *)(param_1 + 0x34) = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) + iVar3;
    if (iVar1 == 0) {
      __dest = (void *)(iVar3 + param_3);
      if ((param_9 & 1) == 0) {
        mmiocpy(__dest,param_5,param_7);
      }
      else {
        bVar4 = *(byte *)(param_1 + 0x65) & 3;
        if (bVar4 == 2) {
          uVar5 = *(uint *)(param_1 + 0x6c);
          uVar2 = csum_partial(__dest,param_7,0);
          uVar2 = ~uVar2;
          if ((int)(param_3 << 0x1f) < 0) {
            uVar2 = uVar2 >> 8 | uVar2 << 0x18;
          }
          *(uint *)(param_1 + 0x6c) = uVar5 + uVar2 + (uint)CARRY4(uVar5,uVar2);
        }
        else if ((bVar4 == 3) &&
                ((int)((*(int *)(param_1 + 0xa4) - iVar3) + (uint)*(ushort *)(param_1 + 0x6c)) < 0))
        {
          *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
        }
        mmiocpy(__dest,param_5,param_7);
        if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
          uVar5 = *(uint *)(param_1 + 0x6c);
          uVar2 = csum_partial(__dest,param_7,0);
          if ((int)(param_3 << 0x1f) < 0) {
            uVar2 = uVar2 >> 8 | uVar2 << 0x18;
          }
          *(uint *)(param_1 + 0x6c) = uVar5 + uVar2 + (uint)CARRY4(uVar5,uVar2);
        }
      }
      if ((param_9 & 2) != 0) {
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xe7;
      }
      return 0;
    }
  }
  return 0xfffffffffffffff2;
}
