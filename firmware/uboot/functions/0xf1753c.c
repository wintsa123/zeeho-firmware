// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f15b58、FUN_00f15e74、FUN_00f15e58、FUN_00f15de0，操作全局量 DAT_00f6f4c2、LAB_00f176d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f1753c
// 地址：0xf1753c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f1753c(byte *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_30;
  int local_24;

  bVar12 = ((int)(uint)(byte)(&DAT_00f6f4c2)[*param_1 >> 3] >> (*param_1 & 7) & 1U) != 0;
  piVar4 = (int *)*param_2;
  if (bVar12) {
    iVar5 = *piVar4;
  }
  else {
    iVar5 = *piVar4;
  }
  local_30 = 6;
  if (bVar12) {
    uVar7 = piVar4[0x1b] | 0xc0000080U | iVar5 << 8;
    bVar1 = *(byte *)((int)param_2 + 9);
  }
  else {
    uVar7 = piVar4[0x1b] | 0xc0000000U | iVar5 << 8;
    bVar1 = *(byte *)((int)param_2 + 10);
  }
  uVar7 = uVar7 | (uint)bVar1 << 0xf;
  iVar5 = 0;
  do {
    local_30 = local_30 + -1;
    if (local_30 == 0) {
      return iVar5;
    }
    piVar4 = (int *)*param_2;
    iVar5 = FUN_00f15b58(piVar4,piVar4[0x1b] | 0x80000000U | *piVar4 << 8,0,0x21,0,(char)param_2[2],
                         param_1,param_1[0x83],500);
    if (iVar5 < 0) {
      piVar4 = (int *)*param_2;
      uVar7 = piVar4[0x255];
      if ((uVar7 & 2) != 0) {
        FUN_00f15e74(piVar4,piVar4[0x1b] | 0x80000000U | *piVar4 << 8);
        *(uint *)(*param_2 + 0x954) = uVar7;
      }
      return iVar5;
    }
    iVar8 = *(int *)(param_1 + 0x84);
    if (iVar8 == 0) {
      return iVar5;
    }
    iVar10 = *(int *)(param_1 + 0x88);
    iVar2 = FUN_00f15e58(*param_2,uVar7);
    do {
      iVar11 = 10;
      iVar9 = iVar2 << 4;
      if (iVar8 <= iVar2 << 4) {
        iVar9 = iVar8;
      }
      iVar6 = iVar9;
      do {
        iVar5 = FUN_00f15de0(*param_2,uVar7,iVar10,iVar6,&local_24,500);
        if (iVar5 == -0x13) {
          return -0x13;
        }
        uVar3 = *(uint *)(*param_2 + 0x954);
        if (uVar3 != 0) {
          if ((uVar3 & 2) == 0) {
            if ((uVar3 & 0x10) == 0) {
              if (iVar6 == local_24) goto LAB_00f176d8;
              bVar12 = iVar11 != 0;
              iVar11 = iVar11 + -1;
              if (bVar12) goto LAB_00f17704;
            }
          }
          else {
            FUN_00f15e74(*param_2,uVar7);
            *(uint *)(*param_2 + 0x954) = uVar3;
            if (iVar6 == local_24) goto LAB_00f176d8;
          }
          if (iVar5 == -0x13) {
            return -0x13;
          }
          goto LAB_00f17728;
        }
LAB_00f17704:
        iVar6 = iVar6 - local_24;
        iVar10 = iVar10 + local_24;
      } while (iVar6 != 0);
      iVar8 = iVar8 - iVar9;
    } while (iVar8 != 0);
LAB_00f176d8:
    iVar5 = 0;
LAB_00f17728:
    if ((*(uint *)(*param_2 + 0x954) & 0x10) == 0) {
      return iVar5;
    }
  } while( true );
}
