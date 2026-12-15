// 功能：带校验和核算的数据报拷贝：用 csum_and_copy_to_iter 把 skb 数据拷贝到迭代器的同时累加校验和到 *chk，失败时 iov_iter_revert 回退并返回 -EFAULT。
// 名称：skb_copy_and_csum_datagram
// 地址：0xc062082c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
skb_copy_and_csum_datagram(int param_1,int param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint auStack_2c [2];

  iVar5 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  uVar11 = iVar5 - param_2;
  if ((int)uVar11 < 1) {
    uVar11 = 0;
    iVar6 = param_2;
  }
  else {
    if ((int)param_4 <= (int)uVar11) {
      uVar11 = param_4;
    }
    uVar12 = csum_and_copy_to_iter(*(int *)(param_1 + 0xa8) + param_2,uVar11,param_5,param_3);
    iVar6 = param_2 + uVar12;
    if (uVar12 != uVar11) goto LAB_c06209a2;
    param_4 = param_4 - uVar11;
    if (param_4 == 0) {
      return 0;
    }
  }
  pbVar7 = *(byte **)(param_1 + 0xa0);
  if (*pbVar7 != 0) {
    puVar4 = (uint *)&DAT_c08424f8;
    iVar3 = iVar5;
    iVar9 = 0;
    do {
      if ((int)(param_4 + iVar6) < iVar3) {
        warn_slowpath_null("net/core/datagram.c",0x26d,puVar4);
      }
      iVar10 = iVar9 + 1;
      iVar5 = iVar3 + (uint)*(ushort *)(pbVar7 + iVar9 * 8 + 0x2e);
      uVar12 = iVar5 - iVar6;
      puVar4 = auStack_2c;
      if (0 < (int)uVar12) {
        auStack_2c[0] = 0;
        if ((int)param_4 <= (int)uVar12) {
          uVar12 = param_4;
        }
        uVar2 = csum_and_copy_to_iter
                          (((uint)*(ushort *)(pbVar7 + iVar9 * 8 + 0x2c) - iVar3) + iVar6 +
                           (*(int *)(pbVar7 + iVar9 * 8 + 0x28) - _DAT_c08424f8 >> 5) * 0x1000 +
                           0x7f000000,uVar12,auStack_2c,param_3);
        iVar6 = iVar6 + uVar2;
        if (uVar12 != uVar2) goto LAB_c062099e;
        uVar1 = uVar11 & 1;
        uVar11 = uVar11 + uVar2;
        uVar12 = auStack_2c[0];
        if (uVar1 != 0) {
          uVar12 = auStack_2c[0] >> 8 | auStack_2c[0] << 0x18;
        }
        param_4 = param_4 - uVar2;
        *param_5 = *param_5 + uVar12 + (uint)CARRY4(*param_5,uVar12);
        puVar4 = param_5;
        if (param_4 == 0) {
          return 0;
        }
      }
      pbVar7 = *(byte **)(param_1 + 0xa0);
      iVar3 = iVar5;
      iVar9 = iVar10;
    } while (iVar10 < (int)(uint)*pbVar7);
  }
  for (piVar8 = *(int **)(pbVar7 + 8); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
    while( true ) {
      if ((int)(iVar6 + param_4) < iVar5) {
        warn_slowpath_null("net/core/datagram.c",0x289);
      }
      iVar3 = iVar6 - iVar5;
      iVar5 = iVar5 + piVar8[0x15];
      uVar12 = iVar5 - iVar6;
      if ((int)uVar12 < 1) break;
      if ((int)param_4 <= (int)uVar12) {
        uVar12 = param_4;
      }
      auStack_2c[0] = 0;
      iVar3 = skb_copy_and_csum_datagram(piVar8,iVar3,param_3,uVar12,auStack_2c);
      if (iVar3 != 0) goto LAB_c062099e;
      uVar1 = uVar11 & 1;
      iVar6 = iVar6 + uVar12;
      uVar11 = uVar11 + uVar12;
      uVar2 = auStack_2c[0];
      if (uVar1 != 0) {
        uVar2 = auStack_2c[0] >> 8 | auStack_2c[0] << 0x18;
      }
      param_4 = param_4 - uVar12;
      *param_5 = *param_5 + uVar2 + (uint)CARRY4(*param_5,uVar2);
      if (param_4 == 0) {
        return 0;
      }
      piVar8 = (int *)*piVar8;
      if (piVar8 == (int *)0x0) goto LAB_c0620998;
    }
  }
LAB_c0620998:
  if (param_4 == 0) {
    return 0;
  }
LAB_c062099e:
  uVar12 = iVar6 - param_2;
LAB_c06209a2:
  iov_iter_revert(param_3,uVar12);
  return 0xfffffff2;
}
