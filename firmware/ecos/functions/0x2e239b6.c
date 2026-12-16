// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，操作全局量 LAB_ram_02e23bac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e239b6
// 地址：0x2e239b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e239b6(char *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_gp;

  *param_2 = 0;
  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f048,4);
  uVar4 = 1;
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f04c,2);
    uVar4 = 2;
    uVar3 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f050,2);
      uVar4 = 3;
      uVar3 = 0;
      if (iVar2 != 0) {
        iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f054,2);
        uVar4 = 4;
        uVar3 = 0;
        if (iVar2 != 0) {
          iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f058,2);
          uVar4 = 5;
          uVar3 = 0;
          if (iVar2 != 0) {
            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f05c,2);
            uVar4 = 6;
            uVar3 = 0;
            if (iVar2 != 0) {
              cVar1 = *param_1;
              if (cVar1 == -0x4a) {
                uVar4 = 7;
              }
              else {
                iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f060,2);
                uVar4 = 8;
                uVar3 = 0;
                if (iVar2 == 0) goto LAB_ram_02e23bac;
                if (cVar1 == -0x6f) {
                  uVar4 = 9;
                }
                else if (cVar1 == -0x6e) {
                  uVar4 = 10;
                }
                else if (cVar1 == -0x68) {
                  uVar4 = 0xb;
                }
                else {
                  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f064,2);
                  uVar4 = 0xc;
                  uVar3 = 0;
                  if (iVar2 == 0) goto LAB_ram_02e23bac;
                  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f068,2);
                  uVar4 = 0xd;
                  uVar3 = 0;
                  if (iVar2 == 0) goto LAB_ram_02e23bac;
                  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f06c,2);
                  uVar4 = 0xe;
                  uVar3 = 0;
                  if (iVar2 == 0) goto LAB_ram_02e23bac;
                  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f070,2);
                  uVar4 = 0xf;
                  uVar3 = 0;
                  if (iVar2 == 0) goto LAB_ram_02e23bac;
                  if (cVar1 == -0x71) {
                    uVar4 = 0x10;
                  }
                  else if (cVar1 == -0x77) {
                    uVar4 = 0x11;
                  }
                  else if (cVar1 == -0x80) {
                    uVar4 = 0x12;
                  }
                  else if (cVar1 == -0x7b) {
                    uVar4 = 0x13;
                  }
                  else {
                    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f074,2);
                    if (iVar2 != 0) {
                      iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f078,2);
                      if (iVar2 == 0) {
                        uVar4 = 0x15;
                        uVar3 = 0;
                      }
                      else {
                        iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f07c,2);
                        if (iVar2 == 0) {
                          uVar4 = 0x16;
                          uVar3 = 0;
                        }
                        else {
                          iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f080,2);
                          if (iVar2 == 0) {
                            uVar4 = 0x17;
                            uVar3 = 0;
                          }
                          else {
                            iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f084,2);
                            if (iVar2 == 0) {
                              uVar4 = 0x18;
                              uVar3 = 0;
                            }
                            else {
                              iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f088,2);
                              if (iVar2 == 0) {
                                uVar4 = 0x19;
                                uVar3 = 0;
                              }
                              else {
                                iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f08c,2);
                                if (iVar2 == 0) {
                                  uVar4 = 0x1a;
                                  uVar3 = 0;
                                }
                                else {
                                  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f090,2);
                                  if (iVar2 == 0) {
                                    uVar4 = 0x1b;
                                    uVar3 = 0;
                                  }
                                  else {
                                    uVar4 = 0;
                                    uVar3 = 0xffffffff;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LAB_ram_02e23bac;
                    }
                    uVar4 = 0x14;
                  }
                }
              }
              uVar3 = 0;
            }
          }
        }
      }
    }
  }
LAB_ram_02e23bac:
  *param_2 = uVar4 | 0x100000;
  return uVar3;
}
