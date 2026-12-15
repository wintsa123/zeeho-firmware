// 功能：遍历 SA 表：按遍历器索引推进哈希桶，对符合协议/family 过滤的状态调用回调。
// 名称：xfrm_state_walk
// 地址：0xc068e8d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_state_walk(int param_1,int *param_2,code *param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  int *piStack_30;
  void *pvStack_2c;

  if ((param_2[3] != 0) && (param_2 == (int *)*param_2)) {
    return 0;
  }
  *(int *)(((uint)&piStack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&piStack_30 & 0xffffe000) + 4) + 0x200;
  if (param_2 == (int *)*param_2) {
    piVar8 = *(int **)(param_1 + 0x6c8);
  }
  else {
    piVar8 = (int *)*param_2;
  }
  iVar9 = param_2[3];
joined_r0xc068e90e:
  if (piVar8 != (int *)(param_1 + 0x6c8)) {
    do {
      if ((char)piVar8[2] != '\x05') {
        bVar2 = *(byte *)(piVar8 + -0x13);
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar2 == bVar1 || bVar1 == 0) {
LAB_c068e932:
          pvVar4 = (void *)param_2[4];
          if (pvVar4 == (void *)0x0) goto LAB_c068e9e6;
          if (((*(ushort *)((int)pvVar4 + 0x20) & 0xfff7) != 2) ||
             (*(ushort *)((int)piVar8 + 0x1e) == *(ushort *)((int)pvVar4 + 0x20))) {
            bVar1 = *(byte *)((int)pvVar4 + 0x22);
            piVar6 = piVar8 + 8;
            iVar5 = (int)(uint)bVar1 >> 5;
            if (((iVar5 == 0) ||
                (piStack_30 = piVar6, pvStack_2c = pvVar4, iVar3 = memcmp(piVar6,pvVar4,iVar5 << 2),
                pvVar4 = pvStack_2c, piVar6 = piStack_30, iVar3 == 0)) &&
               (((bVar1 & 0x1f) == 0 ||
                (uVar10 = -1 << (0x20 - (bVar1 & 0x1f) & 0xff),
                ((piVar6[iVar5] ^ *(uint *)((int)pvVar4 + iVar5 * 4)) &
                (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18)) == 0)))) {
              bVar1 = *(byte *)((int)pvVar4 + 0x23);
              piVar6 = piVar8 + -0x18;
              pvVar4 = (void *)((int)pvVar4 + 0x10);
              iVar5 = (int)(uint)bVar1 >> 5;
              if (((iVar5 == 0) ||
                  (piStack_30 = piVar6, pvStack_2c = pvVar4,
                  iVar3 = memcmp(piVar6,pvVar4,iVar5 << 2), pvVar4 = pvStack_2c, piVar6 = piStack_30
                  , iVar3 == 0)) &&
                 (((bVar1 & 0x1f) == 0 ||
                  (uVar10 = -1 << (0x20 - (bVar1 & 0x1f) & 0xff),
                  ((piVar6[iVar5] ^ *(uint *)((int)pvVar4 + iVar5 * 4)) &
                  (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18)) == 0)))) goto LAB_c068e9e6;
            }
          }
        }
        else if (bVar1 == 0xff) {
          bVar11 = 0x6b < bVar2;
          if (bVar2 != 0x6c) {
            bVar11 = bVar2 != 0x32;
          }
          if (!bVar11 || (bVar2 == 0x6c || bVar2 == 0x33)) goto LAB_c068e932;
        }
      }
      piVar8 = (int *)*piVar8;
      if (piVar8 == (int *)(param_1 + 0x6c8)) break;
    } while( true );
  }
  if (iVar9 == 0) {
    iVar9 = -2;
  }
  else {
    piVar8 = (int *)param_2[1];
    iVar9 = 0;
    iVar5 = *param_2;
    *(int **)(iVar5 + 4) = piVar8;
    *piVar8 = iVar5;
    *param_2 = (int)param_2;
    param_2[1] = (int)param_2;
  }
LAB_c068ea0e:
  __local_bh_enable_ip(0xc068ea0e,0x200);
  return iVar9;
LAB_c068e9e6:
  iVar9 = (*param_3)(piVar8 + -0x1f,iVar9,param_4);
  if (iVar9 != 0) {
    iVar5 = *param_2;
    piVar6 = (int *)param_2[1];
    *(int **)(iVar5 + 4) = piVar6;
    *piVar6 = iVar5;
    puVar7 = (undefined4 *)piVar8[1];
    piVar8[1] = (int)param_2;
    *param_2 = (int)piVar8;
    param_2[1] = (int)puVar7;
    *puVar7 = param_2;
    goto LAB_c068ea0e;
  }
  iVar9 = param_2[3] + 1;
  param_2[3] = iVar9;
  piVar8 = (int *)*piVar8;
  goto joined_r0xc068e90e;
}
