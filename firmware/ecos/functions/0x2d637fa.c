// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1acd0、FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02d1b476、FUN_ram_02e6869e，使用字符串 "NAV_FB Global Semaphore"，并访问全局量 LAB_ram_02d639c6，根据条件分支处理。
// 名称：FUN_ram_02d637fa
// 地址：0x2d637fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d637fa(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_gp;
  undefined1 auStack_58 [16];
  int local_48;

  if (*(int *)(unaff_gp + -0x256c) == 0) {
    *(undefined4 *)(unaff_gp + -0x2568) = 0;
    *(undefined4 *)(unaff_gp + -0x2564) = 0;
    iVar5 = 0;
    do {
      *(undefined4 *)(unaff_gp + -0x2594 + iVar5 * 4) = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 10);
    iVar5 = FUN_ram_02d1acd0("NAV_FB Global Semaphore",1,1,unaff_gp + -0x256c);
    if (iVar5 == 1) {
      return 0xfffffff7;
    }
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x256c),0xffffffff);
  if ((*(int *)(unaff_gp + -0x2560) != 0) || (iVar5 = 1, *(int *)(unaff_gp + -0x2564) != 0)) {
    iVar5 = -1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x256c));
  if (iVar5 == -1) {
    return 0xfffffffe;
  }
  iVar1 = (**(code **)(unaff_gp + -0x20110))(param_1,1,*(code **)(unaff_gp + -0x20110));
  if (iVar1 < 0) {
    uVar4 = 0xffffffff;
    *param_2 = -1;
  }
  else {
    piVar2 = (int *)FUN_ram_02d1b476(0x1c);
    if (piVar2 == (int *)0x0) {
      FUN_ram_02e6869e("[NFB] Resource allocate fail , line : %d\n",0x2e0);
    }
    else {
      FUN_ram_02d10b6c(piVar2,0,0x1c);
      iVar3 = FUN_ram_02e6c108(param_1);
      iVar3 = FUN_ram_02d1b476(iVar3 + 1);
      *piVar2 = iVar3;
      if (iVar3 != 0) {
        uVar4 = FUN_ram_02e6c108(param_1);
        FUN_ram_02d10b6c(iVar3,0,uVar4);
        FUN_ram_02e6c0e8(*piVar2,param_1);
        piVar2[1] = iVar1;
        FUN_ram_02d10b6c(auStack_58,0,0x28);
        iVar3 = FUN_ram_02e6ee3e(iVar1,auStack_58);
        if (iVar3 < 0) {
          FUN_ram_02e6869e("Get wrong file size\n");
          FUN_ram_02d1b5be(*piVar2);
          FUN_ram_02d1b5be(piVar2);
          uVar4 = 0xfffffff9;
        }
        else {
          piVar2[2] = local_48;
          piVar2[4] = 0;
          piVar2[5] = 0;
          iVar3 = FUN_ram_02d1acd0("NAV_FB Local Semaphore",1,1,piVar2 + 6);
          if (iVar3 == 0) {
            iVar3 = FUN_ram_02d635a6(piVar2);
            if (-1 < iVar3) {
              FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x256c),0xffffffff);
              *(int **)(unaff_gp + -0x2568 + iVar5 * 4) = piVar2;
              FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x256c));
              *param_2 = iVar5;
              return 0;
            }
            FUN_ram_02e6869e("[NFB] Read Err:line %d\n",0x328);
            FUN_ram_02d1b5be(*piVar2);
            FUN_ram_02d1ad52(piVar2[6]);
          }
          else {
            FUN_ram_02e6869e("[NFB] Semphore Create Err:line %d\n",0x31e);
            FUN_ram_02d1b5be(*piVar2);
          }
          FUN_ram_02d1b5be(piVar2);
          uVar4 = 0xfffffff8;
        }
        goto LAB_ram_02d639c6;
      }
      FUN_ram_02e6869e("[NFB] Resource allocate fail , line : %d\n",0x2f6);
      FUN_ram_02d1b5be(piVar2);
    }
    uVar4 = 0xffffffff;
  }
LAB_ram_02d639c6:
  if (-1 < iVar1) {
    FUN_ram_02e6ecc0(iVar1);
  }
  return uVar4;
}
