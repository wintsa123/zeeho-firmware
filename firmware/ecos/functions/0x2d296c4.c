// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc、FUN_ram_02ddbd6c、FUN_ram_02d1adb8、FUN_ram_02d2947a，使用字符串 "[CMA Wrapper] [%s:%d] ERROR! "，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02d296c4
// 地址：0x2d296c4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d296c4(int param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  piVar2 = *(int **)(unaff_gp + -0x29f8);
  if (piVar2 == (int *)0x0) {
    FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! \n","CMA_Wrapper_MemAlloc",0x10d);
    return 0xfffffff9;
  }
  if (param_3 - 1U < 7) {
    if (param_2 == (undefined4 *)0x0) {
      FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! \n","CMA_Wrapper_MemAlloc",0x119);
      return 0xffffffff;
    }
    if ((*piVar2 == 0) || (*(int *)(unaff_gp + -0x2a74) == 0)) {
      switch(param_3 - 1U) {
      case 0:
        if (*(int *)(unaff_gp + -0x2a6c) < param_1) {
          return 0xdeadbee;
        }
        FUN_ram_02d1adfc(piVar2[3],0xffffffff);
        iVar4 = 0;
        do {
          iVar5 = unaff_gp + -0x2a68;
          if (*(int *)(unaff_gp + -0x2a68 + iVar4 * 4) == 0) {
            if (iVar4 == 0) {
              uVar3 = FUN_ram_02ddbd6c(0);
              *(undefined4 *)(unaff_gp + -0x2a68) = uVar3;
            }
            else {
              *(int *)(iVar5 + iVar4 * 4) = *(int *)(iVar5 + (iVar4 + -1) * 4) + param_1;
            }
            *param_2 = *(undefined4 *)(iVar5 + iVar4 * 4);
            param_2[1] = *(undefined4 *)(iVar5 + iVar4 * 4);
            FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x29f8) + 0xc));
            FUN_ram_02d2947a();
            *(int *)(unaff_gp + -0x2a6c) = *(int *)(unaff_gp + -0x2a6c) - param_1;
            return 0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0x1c);
        FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! miss!\n","_CMA_Wrapper_AllocateMFDAnchor",
                         0x84);
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x29f8) + 0xc));
        return 0xffffffff;
      default:
        FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! \n","CMA_Wrapper_MemAlloc",0x150);
        return 0xfffffffa;
      case 3:
        uVar3 = FUN_ram_02ddbd6c(0xb);
        *param_2 = uVar3;
        uVar3 = 0xb;
        break;
      case 5:
        uVar3 = FUN_ram_02ddbd6c(10);
        *param_2 = uVar3;
        uVar3 = 10;
        break;
      case 6:
        uVar3 = FUN_ram_02ddbd6c(2);
        *param_2 = uVar3;
        uVar3 = 2;
      }
      uVar3 = FUN_ram_02ddbd6c(uVar3);
      param_2[1] = uVar3;
      FUN_ram_02d2947a();
      return 0;
    }
    if (*piVar2 != 1) {
      return 0xfffffffa;
    }
    if (param_3 != 7) {
      if (param_3 == 1) {
        param_2[4] = 1;
      }
      else {
        param_2[4] = 0;
      }
      if (*(int *)(unaff_gp + -0x2a70) == 0) {
        *(undefined4 *)(unaff_gp + -0x2a70) = 1;
        FUN_ram_02e44ed4();
        FUN_ram_02e44ed4(1);
        FUN_ram_02dc710a();
      }
      uVar3 = FUN_ram_02e25fa2(param_1,param_2);
      return uVar3;
    }
    pcVar1 = "[CMA Wrapper] [%s:%d] ERROR! Fatal! Cannot allocate CMA for aniamted logo\n";
    uVar3 = 0x15b;
  }
  else {
    pcVar1 = "[CMA Wrapper] [%s:%d] ERROR! \n";
    uVar3 = 0x113;
  }
  FUN_ram_02e6869e(pcVar1,"CMA_Wrapper_MemAlloc",uVar3);
  return 0xfffffffb;
}
