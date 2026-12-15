// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d575c8、FUN_ram_02d594a6、s、FUN_ram_02d5555e，使用字符串 "On JUMP SS Domain [%x] MenuID:[%x] "，并访问全局量 LAB_ram_02d5a996，根据条件分支处理。
// 名称：FUN_ram_02d5a7cc
// 地址：0x2d5a7cc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d5a7cc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_gp;
  byte local_22;
  byte local_21;

  uVar5 = param_1 & 0xf;
  uVar4 = (param_1 & 0xc0) >> 6;
  FUN_ram_02e6869e("On JUMP SS Domain [%x] MenuID:[%x]\n",uVar4,uVar5);
  if (uVar4 == 2) {
    uVar4 = (param_1 & 0x7f00) >> 8;
    uVar6 = param_1 >> 0x10 & 0x7f;
    if (uVar4 == 0) {
      local_22 = (byte)((param_1 & 0x7f00) >> 8);
      local_21 = local_22;
      FUN_ram_02d575c8(&local_22,&local_21);
      if (((local_22 != 2) && (local_21 - 1 < 2)) &&
         (iVar1 = FUN_ram_02d594a6(*(undefined4 *)(unaff_gp + -0x25b4),1), iVar1 < 0)) {
        uVar3 = 0x104b;
        iVar1 = 0;
        goto LAB_ram_02d5a996;
      }
    }
    else {
      iVar1 = FUN_ram_02d594a6(*(undefined4 *)(unaff_gp + -0x25b4),uVar4);
      if (iVar1 < 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1038,"_DVD_GCU_OnJumpSS");
        goto LAB_ram_02d5a9a6;
      }
    }
    if (uVar6 != 0) {
      FUN_ram_02d5555e(uVar6);
    }
    iVar1 = FUN_ram_02d57b38(uVar5);
    if (iVar1 == 0) {
      uVar3 = 0x106b;
    }
    else {
      if (iVar1 != -1) {
        iVar1 = FUN_ram_02d54c76();
        if (iVar1 != 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1064,"_DVD_GCU_OnJumpSS");
        }
        FUN_ram_02d579aa(1,uVar5);
        uVar3 = 2;
        uVar2 = 3;
        goto LAB_ram_02d5a9da;
      }
      uVar3 = 0x105e;
    }
LAB_ram_02d5a996:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar3,"_DVD_GCU_OnJumpSS");
  }
  else {
    if (uVar4 == 3) {
      uVar4 = (param_1 & 0x7fffffff) >> 0x10;
      iVar1 = FUN_ram_02d57fec(uVar4);
      if (iVar1 == 0) {
        uVar3 = 0x1087;
      }
      else {
        if (iVar1 != -1) {
          iVar1 = FUN_ram_02d54c76();
          if (iVar1 != 0) {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1080,"_DVD_GCU_OnJumpSS");
          }
          FUN_ram_02d579aa(0,uVar4);
          uVar3 = 1;
          uVar2 = 2;
          goto LAB_ram_02d5a9da;
        }
        uVar3 = 0x107a;
      }
      goto LAB_ram_02d5a996;
    }
    if (uVar4 == 1) {
      iVar1 = FUN_ram_02d58672(uVar5);
      if (iVar1 != 2) {
        if (iVar1 == 0) {
          return;
        }
        goto LAB_ram_02d5a9a6;
      }
      iVar1 = -1;
    }
    else {
      iVar1 = FUN_ram_02d59b8c();
      if (-1 < iVar1) {
        return;
      }
LAB_ram_02d5a9a6:
      iVar1 = 0;
    }
  }
  iVar1 = FUN_ram_02d581ea(iVar1,6,param_1);
  if (iVar1 != 0) {
    return;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1095,"_DVD_GCU_OnJumpSS");
  uVar3 = 0;
  uVar2 = 0;
LAB_ram_02d5a9da:
  FUN_ram_02d580c4(uVar3,uVar2);
  return;
}
