// 功能：将收到的IP分片按偏移插入队列rbtree：检测重叠/重复（返回-1/-2），新片段rb_insert_color插入并更新队列长度。
// 名称：inet_frag_queue_insert
// 地址：0xc06819ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06819d8) */

undefined4 inet_frag_queue_insert(int param_1,int *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;

  iVar5 = *(int *)(param_1 + 0x54);
  if (iVar5 == 0) {
    *param_2 = (int)param_2;
    param_2[0xc] = 0;
    param_2[0xd] = param_2[0x15];
    iVar5 = *(int *)(param_1 + 0x58);
    *param_2 = iVar5;
    uVar4 = param_3;
    if (iVar5 == 0) {
LAB_c0681a9e:
      param_2[1] = iVar5;
      param_2[2] = iVar5;
      *(int **)(param_1 + 0x50) = param_2;
    }
    else {
      param_2[1] = 0;
      param_2[2] = 0;
      *(int **)(iVar5 + 4) = param_2;
    }
  }
  else {
    uVar4 = *(int *)(iVar5 + 0x10) + *(int *)(iVar5 + 0x54);
    if (param_4 <= uVar4) {
      piVar3 = (int *)(param_1 + 0x50);
      do {
        iVar5 = *piVar3;
        piVar3 = (int *)(iVar5 + 8);
        uVar4 = *(uint *)(iVar5 + 0x10);
        if ((int)uVar4 < (int)param_4) {
          piVar3 = (int *)(iVar5 + 4);
          uVar1 = *(int *)(iVar5 + 0x34) + uVar4;
          if ((int)param_3 < (int)uVar1) {
            bVar8 = SBORROW4(param_4,uVar1);
            iVar5 = param_4 - uVar1;
            bVar7 = param_4 == uVar1;
            if ((int)param_4 <= (int)uVar1) {
              bVar8 = SBORROW4(uVar4,param_3);
              iVar5 = uVar4 - param_3;
              bVar7 = uVar4 == param_3;
            }
            if (bVar7 || iVar5 < 0 != bVar8) {
              uVar2 = 1;
            }
            else {
              uVar2 = 2;
            }
            return uVar2;
          }
          iVar6 = *(int *)(iVar5 + 4);
        }
        else {
          iVar6 = *(int *)(iVar5 + 8);
        }
      } while (iVar6 != 0);
      param_2[0xc] = 0;
      *param_2 = iVar5;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[0xd] = param_2[0x15];
      *piVar3 = (int)param_2;
      rb_insert_color(param_2);
      goto LAB_c0681a12;
    }
    if (param_3 < uVar4) {
      return 2;
    }
    if (uVar4 == param_3) {
      *param_2 = (int)param_2;
      param_2[0xc] = 0;
      param_2[0xd] = param_2[0x15];
      *(int *)(*(int *)(param_1 + 0x58) + 0x34) =
           *(int *)(*(int *)(param_1 + 0x58) + 0x34) + param_2[0x15];
      *(int **)(*(int *)(param_1 + 0x54) + 0x30) = param_2;
      *(int **)(param_1 + 0x54) = param_2;
      goto LAB_c0681a12;
    }
    *param_2 = (int)param_2;
    param_2[0xc] = 0;
    param_2[0xd] = param_2[0x15];
    iVar5 = *(int *)(param_1 + 0x58);
    *param_2 = iVar5;
    uVar4 = 0;
    if (iVar5 == 0) goto LAB_c0681a9e;
    param_2[1] = 0;
    param_2[2] = 0;
    *(int **)(iVar5 + 4) = param_2;
  }
  rb_insert_color(param_2,param_1 + 0x50,uVar4,iVar5,param_4);
  *(int **)(param_1 + 0x54) = param_2;
  *(int **)(param_1 + 0x58) = param_2;
LAB_c0681a12:
  param_2[4] = param_3;
  return 0;
}
