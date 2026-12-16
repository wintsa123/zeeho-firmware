// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d493e2、FUN_ram_02d48f66、FUN_ram_02d49904、FUN_ram_02e6869e、FUN_ram_02d48f02，使用字符串 "FS_INFO_SET_ATAPI_LOGICAL_UNIT_SPEED not supp…"，并访问全局量 LAB_ram_02d49ad4，根据条件分支处理。
// 名称：FUN_ram_02d49a22
// 地址：0x2d49a22
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d49a22(undefined4 param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_3 == (int *)0x0) {
    if (param_2 == 0x300c) {
      return 0xffffffea;
    }
    if (param_2 - 0x3008 < 2) {
      return 0xffffffea;
    }
  }
  if (param_2 == 0x3007) {
    uVar1 = 0;
    uVar3 = 3;
  }
  else {
    if (0x3007 < param_2) {
      if (param_2 == 0x300c) {
        pcVar2 = "FS_INFO_SET_ATAPI_LOGICAL_UNIT_SPEED not support!!\n";
      }
      else {
        if (param_2 < 0x300d) {
          if (param_2 == 0x3008) {
            uVar1 = FUN_ram_02d493e2(0,param_3[1] | *param_3 << 6,0,param_3[3],(short)param_3[2]);
            return uVar1;
          }
          if (param_2 == 0x3009) {
            uVar1 = FUN_ram_02d48f66(*param_3,param_3[1],param_3[2]);
            return uVar1;
          }
          return 0xffffffea;
        }
        if (param_2 == 0x3010) {
          pcVar2 = "FS_INFO_SET_ATAPI_DISABLE_FILL_BUFFER not support!!\n";
        }
        else {
          if (param_2 == 0x3033) {
            uVar1 = FUN_ram_02d49904();
            return uVar1;
          }
          if (param_2 != 0x300f) {
            return 0xffffffea;
          }
          pcVar2 = "FS_INFO_SET_ATAPI_STOP_CPS_OPERATION not support!!\n";
        }
      }
      FUN_ram_02e6869e(pcVar2);
      return 0xffffffea;
    }
    if (param_2 == 0x3003) {
      uVar1 = 1;
      uVar3 = 0;
      uVar4 = 2;
      goto LAB_ram_02d49ad4;
    }
    if (param_2 < 0x3004) {
      if (param_2 - 0x781 < 2) {
        return 0;
      }
      return 0xffffffea;
    }
    if (param_2 != 0x3005) {
      if (param_2 < 0x3006) {
        uVar1 = 1;
        uVar3 = 0;
        uVar4 = 3;
      }
      else {
        uVar3 = 0;
        uVar1 = 1;
        uVar4 = 0;
      }
      goto LAB_ram_02d49ad4;
    }
    uVar1 = 1;
    uVar3 = 0;
  }
  uVar4 = uVar1;
LAB_ram_02d49ad4:
  uVar1 = FUN_ram_02d48f02(uVar1,uVar3,uVar4);
  return uVar1;
}
