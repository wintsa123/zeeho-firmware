// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3963c、FUN_00f19c9c、FUN_00f377a0、FUN_00f19ce4、FUN_00f37924，使用字符串 "Size of read exceeds partition or device limi…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f39d6c
// 地址：0xf39d6c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f39d6c(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5,uint *param_6
                ,uint param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  uint *puVar8;
  uint local_28;
  uint local_24;

  uVar5 = *param_5;
  local_28 = 0;
  if ((param_3 & *(int *)(param_1 + 0x14) - 1U) == 0) {
    puVar8 = &local_28;
    uVar4 = uVar5;
    iVar1 = FUN_00f3963c();
    if (param_6 != (uint *)0x0) {
      *param_6 = local_28;
    }
    if (-1 < iVar1) {
      if (param_8 < (int)(uint)(param_7 < local_28)) {
        FUN_00f19c9c("Size of read exceeds partition or device limit\n");
        *param_5 = 0;
        return -0x1b;
      }
      if (iVar1 == 0) {
        iVar1 = FUN_00f377a0(param_1,0,param_3,param_4,*param_5,param_5,param_9);
        if (iVar1 != -0x75 && iVar1 != 0) {
          *param_5 = 0;
          FUN_00f19ce4("NAND read from offset %llx failed %d\n",0,param_3,param_4,iVar1);
          return iVar1;
        }
      }
      else {
        while (uVar5 != 0) {
          uVar3 = *(int *)(param_1 + 0x10) - 1U & param_3;
          uVar7 = FUN_00f37924(param_1,iVar1,param_3 & -*(int *)(param_1 + 0x10),0,uVar4,puVar8);
          if ((int)uVar7 == 0) {
            uVar4 = *(int *)(param_1 + 0x10) - uVar3;
            puVar8 = &local_24;
            if (uVar5 < uVar4) {
              uVar4 = uVar5;
            }
            local_24 = uVar4;
            uVar7 = FUN_00f377a0(param_1,uVar3,param_3,param_4,uVar4,puVar8,param_9);
            iVar1 = (int)((ulonglong)uVar7 >> 0x20);
            iVar2 = (int)uVar7;
            if (iVar2 != 0 && iVar2 != -0x75) {
              FUN_00f19ce4("NAND read from offset %llx failed %d\n",iVar1,param_3,param_4,iVar2);
              *param_5 = *param_5 - uVar5;
              return iVar2;
            }
            bVar6 = CARRY4(param_3,local_24);
            param_3 = param_3 + local_24;
            param_9 = param_9 + local_24;
            uVar5 = uVar5 - local_24;
            param_4 = param_4 + (uint)bVar6;
          }
          else {
            FUN_00f19ce4("Skipping bad block 0x%08llx\n",(int)((ulonglong)uVar7 >> 0x20),
                         param_3 & -*(int *)(param_1 + 0x10),0);
            uVar3 = *(int *)(param_1 + 0x10) - uVar3;
            bVar6 = CARRY4(param_3,uVar3);
            param_3 = param_3 + uVar3;
            param_4 = param_4 + (uint)bVar6;
            iVar1 = extraout_r1;
          }
        }
      }
      return 0;
    }
    FUN_00f19ce4("Attempt to read outside the flash area\n");
    *param_5 = 0;
  }
  else {
    FUN_00f19ce4("Attempt to read non page-aligned data\n");
    *param_5 = 0;
    if (param_6 != (uint *)0x0) {
      *param_6 = 0;
    }
  }
  return -0x16;
}
