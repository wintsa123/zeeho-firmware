// 功能：从 skb 指定偏移处拷贝 len 字节到线性缓冲区，跨线性区与分片逐段处理，越界时返回 -EFAULT 并告警。
// 名称：skb_copy_bits
// 地址：0xc061b9f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 skb_copy_bits(int param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_30 [4];
  uint uStack_2c;

  iVar4 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  if (param_2 <= (int)(*(int *)(param_1 + 0x54) - param_4)) {
    sVar2 = iVar4 - param_2;
    if (0 < (int)sVar2) {
      if ((int)param_4 <= (int)sVar2) {
        sVar2 = param_4;
      }
      mmiocpy(param_3,(void *)(*(int *)(param_1 + 0xa8) + param_2),sVar2);
      param_4 = param_4 - sVar2;
      if (param_4 == 0) {
        return 0;
      }
      param_2 = param_2 + sVar2;
      param_3 = (void *)((int)param_3 + sVar2);
    }
    pbVar5 = *(byte **)(param_1 + 0xa0);
    if (*pbVar5 != 0) {
      uVar3 = (uint)auStack_30 & 0xffffe000;
      iVar7 = 0;
      iVar1 = iVar4;
      do {
        if ((int)(param_2 + param_4) < iVar1) {
          uStack_2c = uVar3;
          warn_slowpath_null("net/core/skbuff.c",0x6f5);
          uVar3 = uStack_2c;
        }
        iVar4 = iVar1 + (uint)*(ushort *)(pbVar5 + iVar7 * 8 + 0x2e);
        sVar2 = iVar4 - param_2;
        if (0 < (int)sVar2) {
          iVar8 = *(int *)(pbVar5 + iVar7 * 8 + 0x28);
          if ((int)param_4 <= (int)sVar2) {
            sVar2 = param_4;
          }
          *(int *)(*(int *)(uVar3 + 0xc) + 0x468) = *(int *)(*(int *)(uVar3 + 0xc) + 0x468) + 1;
          uStack_2c = uVar3;
          mmiocpy(param_3,(void *)((iVar8 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 +
                                  ((uint)*(ushort *)(pbVar5 + iVar7 * 8 + 0x2c) - iVar1) + param_2),
                  sVar2);
          *(int *)(*(int *)(uStack_2c + 0xc) + 0x468) =
               *(int *)(*(int *)(uStack_2c + 0xc) + 0x468) + -1;
          if (*(int *)(*(int *)(uStack_2c + 0xc) + 0x468) < 0) {
            warn_slowpath_null("include/linux/uaccess.h",0x12);
          }
          param_4 = param_4 - sVar2;
          param_2 = param_2 + sVar2;
          param_3 = (void *)((int)param_3 + sVar2);
          uVar3 = uStack_2c;
          if (param_4 == 0) {
            return 0;
          }
        }
        pbVar5 = *(byte **)(param_1 + 0xa0);
        iVar7 = iVar7 + 1;
        iVar1 = iVar4;
      } while (iVar7 < (int)(uint)*pbVar5);
    }
    for (piVar6 = *(int **)(pbVar5 + 8); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      while( true ) {
        if ((int)(param_4 + param_2) < iVar4) {
          warn_slowpath_null("net/core/skbuff.c",0x70f);
        }
        iVar1 = param_2 - iVar4;
        iVar4 = iVar4 + piVar6[0x15];
        sVar2 = iVar4 - param_2;
        if ((int)sVar2 < 1) break;
        if ((int)param_4 <= (int)sVar2) {
          sVar2 = param_4;
        }
        param_2 = param_2 + sVar2;
        iVar1 = skb_copy_bits(piVar6,iVar1,param_3,sVar2);
        if (iVar1 != 0) {
          return 0xfffffff2;
        }
        param_4 = param_4 - sVar2;
        if (param_4 == 0) {
          return 0;
        }
        piVar6 = (int *)*piVar6;
        param_3 = (void *)((int)param_3 + sVar2);
        if (piVar6 == (int *)0x0) goto LAB_c061bb34;
      }
    }
LAB_c061bb34:
    if (param_4 == 0) {
      return 0;
    }
  }
  return 0xfffffff2;
}
