// 功能：查找或创建 ACQUIRE 状态：按 family/地址/SPI 查桶，命中返回，未命中时新建 SA 并初始化 acquire 字段。
// 名称：__find_acq_core
// 地址：0xc068ef60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068efcc) */

int * __find_acq_core(int param_1,uint *param_2,uint param_3,uint param_4,uint param_5,char param_6,
                     int *param_7,int *param_8,int param_9)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uStack_30;

  uVar9 = param_5 ^ param_3;
  if (param_3 == 2) {
    uVar5 = *param_7 + *param_8;
    uVar9 = uVar9 ^ (uVar5 * 0x1000000 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                    uVar5 >> 0x18);
  }
  else if (param_3 == 10) {
    uVar5 = param_8[2] ^ param_8[3] ^ param_7[2] ^ param_7[3];
    uVar9 = uVar9 ^ (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                    uVar5 >> 0x18);
  }
  uVar9 = (uVar9 ^ uVar9 >> 0x10) & *(uint *)(param_1 + 0x6dc);
  piVar8 = *(int **)(*(int *)(param_1 + 0x6d0) + uVar9 * 4);
  do {
    if (piVar8 == (int *)0x0) {
      if ((param_9 == 0) || (piVar8 = (int *)xfrm_state_alloc(param_1), piVar8 == (int *)0x0)) {
        return (int *)0x0;
      }
      if (param_3 == 2) {
        piVar8[0xd] = *param_7;
        iVar3 = *param_8;
        *(undefined2 *)((int)piVar8 + 0x5e) = 0x2020;
        piVar8[0x11] = iVar3;
        piVar8[0x27] = *param_8;
        piVar8[7] = *param_7;
      }
      else if (param_3 == 10) {
        iVar3 = param_7[1];
        iVar4 = param_7[2];
        iVar7 = param_7[3];
        piVar8[0xd] = *param_7;
        piVar8[0xe] = iVar3;
        piVar8[0xf] = iVar4;
        piVar8[0x10] = iVar7;
        iVar3 = param_8[1];
        iVar4 = param_8[2];
        iVar7 = param_8[3];
        piVar8[0x11] = *param_8;
        piVar8[0x12] = iVar3;
        piVar8[0x13] = iVar4;
        piVar8[0x14] = iVar7;
        *(undefined2 *)((int)piVar8 + 0x5e) = 0x8080;
        iVar3 = param_8[1];
        iVar4 = param_8[2];
        iVar7 = param_8[3];
        piVar8[0x27] = *param_8;
        piVar8[0x28] = iVar3;
        piVar8[0x29] = iVar4;
        piVar8[0x2a] = iVar7;
        iVar3 = param_7[1];
        iVar4 = param_7[2];
        iVar7 = param_7[3];
        piVar8[7] = *param_7;
        piVar8[8] = iVar3;
        piVar8[9] = iVar4;
        piVar8[10] = iVar7;
      }
      *(short *)((int)piVar8 + 0x9a) = (short)param_3;
      *(char *)(piVar8 + 0x25) = (char)param_4;
      *(char *)(piVar8 + 0xc) = param_6;
      piVar6 = piVar8 + 6;
      piVar8[0x24] = param_5;
      *(undefined1 *)(piVar8 + 0x21) = 1;
      HintPreloadData(piVar6);
      piVar8[0x1b] = *param_2;
      piVar8[0x1c] = param_2[1];
      piVar8[0x38] = *(int *)(param_1 + 0x788);
      piVar8[0x39] = 0;
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
      lVar1 = (ulonglong)*(uint *)(param_1 + 0x788) * 1000000000;
      hrtimer_start_range_ns(piVar8 + 100,0,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0,0,1);
      iVar3 = *(int *)(param_1 + 0x6c8);
      *(int **)(iVar3 + 4) = piVar8 + 0x1f;
      piVar8[0x1f] = iVar3;
      piVar8[0x20] = param_1 + 0x6c8;
      iVar4 = *(int *)(param_1 + 0x6d0);
      *(int **)(param_1 + 0x6c8) = piVar8 + 0x1f;
      iVar3 = *(int *)(iVar4 + uVar9 * 4);
      *piVar8 = iVar3;
      piVar8[1] = uVar9 * 4 + iVar4;
      *(int **)(iVar4 + uVar9 * 4) = piVar8;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = piVar8;
      }
      if (param_3 == 2) {
        uVar9 = *param_7 + *param_8;
        uStack_30 = (uVar9 * 0x1000000 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18) ^ 2;
      }
      else {
        uStack_30 = param_3;
        if (param_3 == 10) {
          uVar9 = param_8[2] ^ param_8[3] ^ param_7[2] ^ param_7[3];
          uStack_30 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                      uVar9 >> 0x18) ^ 10;
        }
      }
      iVar4 = *(int *)(param_1 + 0x6d4);
      uVar9 = (uStack_30 ^ uStack_30 >> 0x10) & *(uint *)(param_1 + 0x6dc);
      iVar3 = *(int *)(iVar4 + uVar9 * 4);
      piVar8[2] = iVar3;
      piVar8[3] = iVar4 + uVar9 * 4;
      *(int **)(iVar4 + uVar9 * 4) = piVar8 + 2;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = piVar8 + 2;
      }
      *(int *)(param_1 + 0x6e0) = *(int *)(param_1 + 0x6e0) + 1;
      xfrm_hash_grow_check(param_1,*piVar8 != 0);
      return piVar8;
    }
    if ((((piVar8[0x24] == param_5) && (*(byte *)(piVar8 + 0x25) == param_4)) &&
        (*(ushort *)((int)piVar8 + 0x9a) == param_3)) &&
       (((*(char *)(piVar8 + 0x21) == '\x01' && (piVar8[0xb] == 0)) &&
        ((*(char *)(piVar8 + 0xc) == param_6 &&
         ((*param_2 & param_2[1] & piVar8[0x1c]) == piVar8[0x1b])))))) {
      if (param_3 == 10) {
        if (param_7[3] == piVar8[10] &&
            ((*param_7 == piVar8[7] && piVar8[8] == param_7[1]) && piVar8[9] == param_7[2])) {
          bVar2 = param_8[3] == piVar8[0x2a] &&
                  ((*param_8 == piVar8[0x27] && piVar8[0x28] == param_8[1]) &&
                  piVar8[0x29] == param_8[2]);
          goto LAB_c068f02c;
        }
      }
      else if (piVar8[7] == *param_7) {
        bVar2 = piVar8[0x27] == *param_8;
LAB_c068f02c:
        if (bVar2) {
          piVar6 = piVar8 + 6;
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            bVar2 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar2);
          *piVar6 = *piVar6 + 1;
          return piVar8;
        }
      }
    }
    piVar8 = (int *)*piVar8;
  } while( true );
}
