// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f15de0、FUN_00f5825c、FUN_00f1727c、FUN_00f170dc，操作全局量 DAT_00f6f4c2、LAB_00f173a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f172bc
// 地址：0xf172bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f172bc(byte *param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_124 [36];
  int local_100;
  int local_fc;
  byte local_f4;
  uint local_a0 [8];
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  undefined1 local_74;
  byte local_73;
  byte local_72;
  undefined1 auStack_71 [81];

  uVar7 = (int)(uint)(byte)(&DAT_00f6f4c2)[*param_1 >> 3] >> (*param_1 & 7) & 1;
  if (param_1[0x83] < 0x11) {
    uVar6 = ((int *)*param_2)[0x1b];
    iVar5 = *(int *)*param_2;
    bVar1 = *(byte *)((int)param_2 + 10);
    local_80 = 0x43425355;
    local_7c = _DAT_00f97858;
    _DAT_00f97858 = _DAT_00f97858 + 1;
    local_78 = *(undefined4 *)(param_1 + 0x84);
    local_74 = (undefined1)(uVar7 << 7);
    local_73 = param_1[0x82];
    local_72 = param_1[0x83];
    FUN_00f083a8(auStack_71,param_1);
    iVar5 = FUN_00f15de0(*param_2,uVar6 | 0xc0000000 | iVar5 << 8 | (uint)bVar1 << 0xf,&local_80,
                         0x1f,auStack_124,500);
    if (iVar5 != -0x13) {
      if (iVar5 < 0) goto LAB_00f173a8;
      if ((param_2[1] & 1U) == 0) {
        FUN_00f5825c(5);
      }
      piVar3 = (int *)*param_2;
      uVar6 = piVar3[0x1b] | 0xc0000080U | *piVar3 << 8 | (uint)*(byte *)((int)param_2 + 9) << 0xf;
      local_a0[0] = 0;
      if (*(int *)(param_1 + 0x84) != 0) {
        uVar4 = uVar6;
        if (uVar7 == 0) {
          uVar4 = piVar3[0x1b] | 0xc0000000U | *piVar3 << 8 |
                  (uint)*(byte *)((int)param_2 + 10) << 0xf;
        }
        iVar5 = FUN_00f15de0(piVar3,uVar4,*(undefined4 *)(param_1 + 0x88),*(int *)(param_1 + 0x84),
                             local_a0,500);
        if (iVar5 == -0x13) goto LAB_00f17398;
        if (iVar5 < 0) {
          if ((*(uint *)(*param_2 + 0x954) & 2) != 0) {
            if (uVar7 == 0) {
              uVar2 = *(undefined1 *)((int)param_2 + 10);
            }
            else {
              uVar2 = *(undefined1 *)((int)param_2 + 9);
            }
            iVar5 = FUN_00f1727c(*param_2,uVar2);
            if (-1 < iVar5) goto LAB_00f17404;
          }
          goto LAB_00f173a8;
        }
      }
LAB_00f17404:
      uVar7 = 0;
      while (uVar4 = FUN_00f15de0(*param_2,uVar6,&local_100,0xd,auStack_124,500),
            uVar4 != 0xffffffed) {
        if (((uVar7 ^ 1) & uVar4 >> 0x1f) == 0) {
          if (((((int)uVar4 < 0) || (local_100 != 0x53425355)) || (_DAT_00f97858 + -1 != local_fc))
             || (1 < local_f4)) goto LAB_00f173a8;
          if (local_a0[0] <= *(uint *)(param_1 + 0x84)) {
            if (local_f4 == 1) {
              return 0xffffffff;
            }
            return uVar4;
          }
          goto LAB_00f17520;
        }
        if (((*(uint *)(*param_2 + 0x954) & 2) == 0) ||
           (iVar5 = FUN_00f1727c(*param_2,*(undefined1 *)((int)param_2 + 9)), iVar5 < 0))
        goto LAB_00f173a8;
        uVar7 = 1;
      }
    }
LAB_00f17398:
    uVar7 = 0xffffffed;
  }
  else {
LAB_00f173a8:
    FUN_00f170dc(param_2);
LAB_00f17520:
    uVar7 = 0xffffffff;
  }
  return uVar7;
}
