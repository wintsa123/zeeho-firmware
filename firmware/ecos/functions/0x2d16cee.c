// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02d16bb0、FUN_ram_02e6d748、FUN_ram_02e6d7a8、FUN_ram_02e6869e，使用字符串 "conti"，并访问全局量 DAT_ram_02e75da4，根据条件分支处理。
// 名称：FUN_ram_02d16cee
// 地址：0x2d16cee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16cee(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int unaff_gp;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  uVar4 = 0xffffffff;
  local_30 = 0xffffffff;
  local_2c = 1;
  local_24 = -1;
  if (*(char *)(param_1 + 5) == ' ') {
    iVar1 = param_1 + 6;
    iVar2 = FUN_ram_02e6c11e(iVar1,"x ",2);
    if (iVar2 == 0) {
      uVar4 = FUN_ram_02d16bb0(param_1 + 8,&local_30);
      uVar4 = FUN_ram_02d16bb0(uVar4,&local_2c);
      FUN_ram_02d16bb0(uVar4,&local_28);
      uVar4 = 1;
    }
    else {
      iVar2 = FUN_ram_02e6c11e(iVar1,&DAT_ram_02e75da4,2);
      if (iVar2 == 0) {
        uVar4 = FUN_ram_02d16bb0(param_1 + 8,&local_30);
        uVar4 = FUN_ram_02d16bb0(uVar4,&local_2c);
        FUN_ram_02d16bb0(uVar4,&local_28);
        uVar4 = 3;
      }
      else {
        iVar2 = FUN_ram_02e6c11e(iVar1,&DAT_ram_02e75da8,2);
        if (iVar2 == 0) {
          uVar4 = FUN_ram_02d16bb0(param_1 + 8,&local_30);
          uVar4 = FUN_ram_02d16bb0(uVar4,&local_2c);
          FUN_ram_02d16bb0(uVar4,&local_28);
          uVar4 = 2;
        }
        else {
          iVar2 = FUN_ram_02e6c11e(iVar1,&DAT_ram_02e75dac,3);
          if (iVar2 != 0) {
            iVar2 = FUN_ram_02e6c11e(iVar1,"conti",5);
            if (iVar2 == 0) {
              FUN_ram_02e6d748();
              uVar4 = 0;
            }
            else {
              iVar2 = FUN_ram_02e6c11e(iVar1,&DAT_ram_02e75db8,3);
              if (iVar2 == 0) {
                FUN_ram_02d16bb0(param_1 + 9,&local_24);
                FUN_ram_02e6d7a8(local_24);
                return 0;
              }
              iVar2 = FUN_ram_02e6c11e(iVar1,"panic",4);
              if (iVar2 == 0) {
                FUN_ram_02e6869e("set panic\n");
                *(undefined4 *)(unaff_gp + -0x1e2d8) = 1;
                return 0;
              }
              iVar2 = FUN_ram_02e6c11e(iVar1,"reset",5);
              if (iVar2 == 0) {
                *(undefined4 *)(unaff_gp + -0x1e2d8) = 0;
                FUN_ram_02e6d77c();
                return 0;
              }
              iVar1 = FUN_ram_02e6c11e(iVar1,&DAT_ram_02e75dd8,4);
              uVar4 = 0;
              if (iVar1 != 0) {
                FUN_ram_02e6869e(&DAT_ram_02e75de0);
                return 0xffffffff;
              }
            }
            goto LAB_ram_02d16e0e;
          }
          uVar4 = FUN_ram_02d16bb0(param_1 + 9,&local_30);
          uVar4 = FUN_ram_02d16bb0(uVar4,&local_2c);
          FUN_ram_02d16bb0(uVar4,&local_28);
          uVar4 = 4;
        }
      }
    }
    local_24 = FUN_ram_02e6d800(local_30,local_2c,uVar4,local_28);
    if (local_24 < 0) {
      pcVar3 = "install failed, res=%d\n";
    }
    else {
      pcVar3 = "install ok : watch #%d\n";
    }
    FUN_ram_02e6869e(pcVar3,local_24);
    uVar4 = 0;
  }
  else {
LAB_ram_02d16e0e:
    FUN_ram_02e6d8ba();
  }
  return uVar4;
}
