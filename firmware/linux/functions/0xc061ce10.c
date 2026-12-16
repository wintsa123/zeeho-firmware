// 功能：把源 skb 的线性数据与分片 zerocopy 复制到目标 skb，尽量复用页面引用；目标不可写或长度异常时回退复制并报错。
// 名称：skb_zerocopy
// 地址：0xc061ce10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int skb_zerocopy(int param_1,int param_2,uint param_3,int param_4)

{
  code *pcVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;

  if (((uint)(param_4 == 0) & (*(byte *)(param_2 + 0x62) ^ 0x20) >> 5) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061d006);
    (*pcVar1)();
  }
  iVar7 = *(int *)(param_1 + 0x58);
  if (iVar7 == 0) {
    if ((int)param_3 <= *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c)) goto LAB_c061cf16;
  }
  else if ((int)param_3 < 1) {
LAB_c061cf16:
    uVar3 = skb_put(param_1,param_3);
    iVar7 = skb_copy_bits(param_2,0,uVar3,param_3);
    return iVar7;
  }
  if (param_4 == 0) {
    uVar10 = *(int *)(param_2 + 0x54) - *(int *)(param_2 + 0x58);
    if ((int)param_3 <= (int)uVar10) {
      uVar10 = param_3;
    }
    iVar11 = 0;
    uVar9 = param_3;
    if (uVar10 != 0) {
      iVar7 = *(int *)(param_1 + 0xa0);
      iVar11 = _DAT_c08424f8 + (*(int *)(param_2 + 0xa4) + 0x40000000U >> 0xc) * 0x20;
      if (*(int *)(iVar11 + 0x14) << 0x1f < 0) {
        iVar11 = *(int *)(iVar11 + 0x14) + -1;
      }
      iVar8 = iVar11 - _DAT_c08424f8;
      uVar3 = *(undefined4 *)(param_2 + 0xa8);
      *(int *)(iVar7 + 0x28) = iVar11;
      *(short *)(iVar7 + 0x2e) = (short)uVar10;
      *(short *)(iVar7 + 0x2c) = (short)uVar3 + (short)(iVar8 >> 5) * -0x1000;
      if (*(int *)(iVar11 + 0x14) << 0x1f < 0) {
        iVar7 = *(int *)(iVar11 + 0x14) + -1;
      }
      else {
        iVar7 = iVar11;
      }
      if (*(int *)(iVar7 + 8) == -1) {
        *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) | 0x80;
      }
      if (*(int *)(iVar11 + 0x14) << 0x1f < 0) {
        iVar11 = *(int *)(iVar11 + 0x14) + -1;
      }
      piVar6 = (int *)(iVar11 + 0x10);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar12 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar12);
      *piVar6 = *piVar6 + 1;
      uVar9 = param_3 - uVar10;
      iVar7 = *(int *)(param_1 + 0x58);
      iVar11 = 1;
    }
  }
  else {
    uVar3 = skb_put(param_1,param_4);
    iVar7 = skb_copy_bits(param_2,0,uVar3,param_4);
    if (iVar7 != 0) {
      return iVar7;
    }
    uVar9 = param_3 - param_4;
    iVar7 = *(int *)(param_1 + 0x58);
    iVar11 = 0;
    param_3 = uVar9;
  }
  *(uint *)(param_1 + 0x58) = iVar7 + param_3;
  *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + param_3;
  *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + param_3;
  pbVar2 = *(byte **)(param_2 + 0xa0);
  if ((int)((uint)pbVar2[1] << 0x1c) < 0) {
    iVar7 = skb_copy_ubufs(param_2,0x2080020);
    if (iVar7 != 0) {
      skb_tx_error(param_2);
      return -0xc;
    }
    pbVar2 = *(byte **)(param_2 + 0xa0);
  }
  if (*pbVar2 != 0 && uVar9 != 0) {
    uVar10 = 0;
    do {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0xa0) + (iVar11 + 5) * 8);
      uVar3 = *(undefined4 *)(pbVar2 + (uVar10 + 5) * 8 + 4);
      *puVar5 = *(undefined4 *)(pbVar2 + (uVar10 + 5) * 8);
      puVar5[1] = uVar3;
      iVar7 = *(int *)(param_1 + 0xa0) + iVar11 * 8;
      uVar4 = (uint)*(ushort *)(iVar7 + 0x2e);
      if ((int)uVar9 <= (int)uVar4) {
        uVar4 = uVar9;
      }
      *(short *)(iVar7 + 0x2e) = (short)uVar4;
      iVar7 = *(int *)(param_1 + 0xa0) + iVar11 * 8;
      iVar8 = *(int *)(iVar7 + 0x28);
      uVar9 = uVar9 - *(ushort *)(iVar7 + 0x2e);
      if (*(int *)(iVar8 + 0x14) << 0x1f < 0) {
        iVar8 = *(int *)(iVar8 + 0x14) + -1;
      }
      piVar6 = (int *)(iVar8 + 0x10);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar12 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar12);
      *piVar6 = *piVar6 + 1;
      pbVar2 = *(byte **)(param_2 + 0xa0);
      uVar10 = uVar10 + 1;
      iVar11 = iVar11 + 1;
      uVar4 = (uint)*pbVar2;
      bVar12 = uVar9 != 0;
      iVar7 = 0;
      if (bVar12) {
        iVar7 = uVar4 - uVar10;
      }
    } while ((bVar12 && uVar4 != uVar10) && iVar7 < 0 == (bVar12 && SBORROW4(uVar4,uVar10)));
  }
  **(undefined1 **)(param_1 + 0xa0) = (char)iVar11;
  return 0;
}
