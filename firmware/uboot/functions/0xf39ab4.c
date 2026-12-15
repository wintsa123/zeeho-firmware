// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3963c、FUN_00f19c9c、FUN_00f3784c、FUN_00f19ce4、FUN_00f37924，使用字符串 "Size of write exceeds partition or device lim…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f39ab4
// 地址：0xf39ab4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f39ab4(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5,uint *param_6
                ,uint param_7,int param_8,int param_9,uint param_10)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint local_28;
  uint local_24;

  uVar7 = *param_5;
  if (param_6 != (uint *)0x0) {
    *param_6 = 0;
  }
  local_28 = 0;
  iVar5 = *(int *)(param_1 + 0x10);
  uVar3 = *(int *)(param_1 + 0x14) - 1;
  if ((param_3 & uVar3) == 0) {
    uVar3 = FUN_00f3963c(param_1,uVar3,param_3,param_4,*param_5,&local_28);
    if (param_6 != (uint *)0x0) {
      *param_6 = local_28;
    }
    if (-1 < (int)uVar3) {
      if (param_8 < (int)(uint)(param_7 < local_28)) {
        FUN_00f19c9c("Size of write exceeds partition or device limit\n");
        *param_5 = 0;
        return -0x1b;
      }
      if ((uVar3 == 0) && ((param_10 & 2) == 0)) {
        iVar5 = FUN_00f3784c(param_1,0,param_3,param_4,*param_5,param_5,param_9);
        if (iVar5 == 0) {
          _DAT_00f98040 = param_3;
          _DAT_00f98044 = param_4;
          return 0;
        }
        *param_5 = 0;
        FUN_00f19ce4("NAND write to offset %llx failed %d\n",0,param_3,param_4,iVar5);
        return iVar5;
      }
      do {
        if (uVar7 == 0) {
          return 0;
        }
        uVar6 = *(int *)(param_1 + 0x10) - 1U & param_3;
        uVar8 = FUN_00f37924(param_1,uVar3,param_3 & -*(int *)(param_1 + 0x10),0);
        if ((int)uVar8 == 0) {
          uVar3 = iVar5 - uVar6;
          if (uVar7 <= uVar3) {
            uVar3 = uVar7;
          }
          local_24 = uVar3;
          uVar2 = uVar3;
          if ((param_10 & 2) != 0) {
            do {
              uVar2 = uVar2 - 1;
              if ((int)uVar2 < 0) break;
            } while (*(char *)(param_9 + uVar2) == -1);
            iVar4 = *(int *)(param_1 + 0x14);
            uVar8 = FUN_00f58e68(uVar2 + iVar4,iVar4);
            uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
            local_24 = iVar4 * (int)uVar8;
            if (uVar3 < local_24) {
              local_24 = uVar3;
            }
            else {
            }
          }
          uVar8 = FUN_00f3784c(param_1,uVar6,param_3,param_4,local_24,&local_24,param_9);
          uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 != 0) {
            FUN_00f19ce4("NAND write to offset %llx failed %d\n");
            *param_5 = *param_5 - uVar7;
            return (int)uVar8;
          }
          uVar7 = uVar7 - uVar3;
          param_9 = param_9 + uVar3;
          _DAT_00f98040 = param_3;
          _DAT_00f98044 = param_4;
        }
        else {
          FUN_00f19ce4("Skip bad block 0x%08llx\n",(int)((ulonglong)uVar8 >> 0x20),
                       param_3 & -*(int *)(param_1 + 0x10),0);
          uVar3 = *(int *)(param_1 + 0x10) - uVar6;
        }
        param_4 = param_4 + (uint)CARRY4(param_3,uVar3);
        param_3 = param_3 + uVar3;
        uVar3 = uVar6;
      } while( true );
    }
    pcVar1 = "Attempt to write outside the flash area\n";
  }
  else {
    pcVar1 = "Attempt to write non page-aligned data\n";
  }
  FUN_00f19ce4(pcVar1);
  *param_5 = 0;
  return -0x16;
}
