// 功能：分配带页分片的 skb：先按头部需求分配线性 skb，剩余数据按页阶用 __alloc_pages 分配页并逐页填充到 skb 分片，返回实际分配长度；失败时设置 *err 并释放已分配资源。
// 名称：alloc_skb_with_frags
// 地址：0xc061eb6c
// 组件：Linux
// 反编译器：Ghidra 12.2

int alloc_skb_with_frags
              (undefined4 param_1,uint param_2,uint param_3,undefined4 *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  uVar4 = param_2 + 0xfff >> 0xc;
  if (uVar4 < 0x12) {
    if ((int)(param_5 << 9) < 0) {
      uVar3 = param_5 | 0x400;
    }
    else {
      uVar3 = param_5;
    }
    *param_4 = 0xffffff97;
    iVar1 = __alloc_skb(param_1,uVar3,0,0xffffffff,param_4);
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0xac) = *(int *)(iVar1 + 0xac) + uVar4 * 0x1000;
      if (uVar4 != 0) {
        iVar6 = 0;
        do {
          uVar3 = param_3;
          if (param_3 == 0) {
LAB_c061ebea:
            param_3 = 0;
          }
          else {
            do {
              iVar5 = 1 << (uVar3 & 0xff);
              if (iVar5 <= (int)uVar4) {
                iVar2 = __alloc_pages_nodemask(param_5 & 0xffbfadff | 0x5200,uVar3,&DAT_c0834478,0);
                if (iVar2 == 0) goto LAB_c061ebea;
                uVar3 = 0x1000 << (uVar3 & 0xff);
                goto LAB_c061ec00;
              }
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
          }
          iVar2 = __alloc_pages_nodemask(param_5,0,&DAT_c0834478);
          if (iVar2 == 0) {
            kfree_skb(iVar1);
            return 0;
          }
          iVar5 = 1;
          uVar3 = 0x1000;
LAB_c061ec00:
          uVar4 = uVar4 - iVar5;
          iVar5 = *(int *)(iVar1 + 0xa0) + iVar6 * 8;
          if (param_2 <= uVar3) {
            uVar3 = param_2;
          }
          param_2 = param_2 - uVar3;
          *(int *)(iVar5 + 0x28) = iVar2;
          *(undefined2 *)(iVar5 + 0x2c) = 0;
          *(short *)(iVar5 + 0x2e) = (short)uVar3;
          if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
            iVar2 = *(int *)(iVar2 + 0x14) + -1;
          }
          if (*(int *)(iVar2 + 8) == -1) {
            *(byte *)(iVar1 + 0x62) = *(byte *)(iVar1 + 0x62) | 0x80;
          }
          iVar6 = iVar6 + 1;
          **(undefined1 **)(iVar1 + 0xa0) = (char)iVar6;
        } while (0 < (int)uVar4);
      }
      return iVar1;
    }
  }
  else {
    *param_4 = 0xffffffa6;
  }
  return 0;
}
