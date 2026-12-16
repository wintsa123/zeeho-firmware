// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，操作全局量 LAB_ram_02e23194，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e2300c
// 地址：0x2e2300c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e2300c(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_gp;

  *param_2 = 0;
  iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eee4,4);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eef8,4);
    uVar3 = 1;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23194;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eefc,2);
    uVar3 = 2;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23194;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef00,2);
    uVar3 = 3;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23194;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef04,3);
    uVar3 = 4;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23194;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef08,3);
    uVar3 = 5;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23194;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef0c,3);
    uVar3 = 6;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23194;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef10,3);
    uVar3 = 7;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23194;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef14,2);
    uVar3 = 8;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23194;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef18,2);
    if (iVar1 != 0) {
      iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef1c,2);
      uVar3 = 10;
      uVar2 = 0;
      if (iVar1 != 0) {
        iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef20,2);
        uVar3 = 0xb;
        uVar2 = 0;
        if (iVar1 != 0) {
          iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef24,2);
          uVar3 = 0xc;
          uVar2 = 0;
          if (iVar1 != 0) {
            iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef28,3);
            uVar3 = 0xd;
            uVar2 = 0;
            if (iVar1 != 0) {
              iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef2c,2);
              uVar3 = 0xe;
              uVar2 = 0;
              if (iVar1 != 0) {
                iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef30,2);
                uVar3 = 0xf;
                uVar2 = 0;
                if (iVar1 != 0) {
                  iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef34,2);
                  if (iVar1 == 0) {
                    uVar3 = 0x10;
                    uVar2 = 0;
                  }
                  else {
                    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef38,2);
                    if (iVar1 == 0) {
                      uVar3 = 0x11;
                      uVar2 = 0;
                    }
                    else {
                      iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1ef3c,2);
                      if (iVar1 == 0) {
                        uVar3 = 0x12;
                        uVar2 = 0;
                      }
                      else {
                        uVar3 = 0;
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
      goto LAB_ram_02e23194;
    }
    uVar3 = 9;
  }
  uVar2 = 0;
LAB_ram_02e23194:
  *param_2 = uVar3 | 0x4000000;
  return uVar2;
}
