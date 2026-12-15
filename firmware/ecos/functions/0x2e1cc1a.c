// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，使用字符串 "en"，并访问全局量 DAT_ram_02eaae70，根据条件分支处理。
// 名称：FUN_ram_02e1cc1a
// 地址：0x2e1cc1a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1cc1a(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02e6c046(param_1,"en",2);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_ram_02e6c046(param_1,"es",2);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = FUN_ram_02e6c046(param_1,"pt",2);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaae70,2);
        if (iVar1 == 0) {
          uVar2 = 3;
        }
        else {
          iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaae74,2);
          if (iVar1 == 0) {
            uVar2 = 4;
          }
          else {
            iVar1 = FUN_ram_02e6c046(param_1,"el",2);
            if (iVar1 == 0) {
              uVar2 = 5;
            }
            else {
              iVar1 = FUN_ram_02e6c046(param_1,"th",2);
              if (iVar1 == 0) {
                uVar2 = 6;
              }
              else {
                iVar1 = FUN_ram_02e6c046(param_1,"de",2);
                if (iVar1 == 0) {
                  uVar2 = 7;
                }
                else {
                  iVar1 = FUN_ram_02e6c046(param_1,"it",2);
                  if (iVar1 == 0) {
                    uVar2 = 8;
                  }
                  else {
                    iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaae78,2);
                    if (iVar1 == 0) {
                      uVar2 = 9;
                    }
                    else {
                      iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02e76fbc,2);
                      if (iVar1 == 0) {
                        uVar2 = 10;
                      }
                      else {
                        iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaae7c,2);
                        if (iVar1 == 0) {
                          uVar2 = 0xd;
                        }
                        else {
                          iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaae80,2);
                          if (iVar1 == 0) {
                            uVar2 = 0xe;
                          }
                          else {
                            iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaae84,2);
                            if (iVar1 == 0) {
                              uVar2 = 0xf;
                            }
                            else {
                              iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaae88,2);
                              if (iVar1 == 0) {
                                uVar2 = 0x10;
                              }
                              else {
                                iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02eaae8c,2);
                                if (iVar1 == 0) {
                                  uVar2 = 0x11;
                                }
                                else {
                                  iVar1 = FUN_ram_02e6c046(param_1,&DAT_ram_02ea5ca8,2);
                                  if (iVar1 == 0) {
                                    uVar2 = 0x12;
                                  }
                                  else {
                                    uVar2 = 0xffffffff;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *param_2 = uVar2;
  return 0;
}
