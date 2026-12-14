// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f2ba80、FUN_00f2ba44，操作全局量 LAB_00f2bd74、LAB_00f2beec，按多分支选择处理路径。
// 名称：FUN_00f2bb20
// 地址：0xf2bb20
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2bb20(int param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uStack_1c;

  uStack_1c = param_2;
  switch(param_2) {
  case 0:
  case 3:
    (**(code **)(_DAT_00f97aa0 + 0x7c))(2);
    (**(code **)(_DAT_00f97aa0 + 0x6c))(0);
    (**(code **)(_DAT_00f97aa0 + 0x74))(0);
    (**(code **)(_DAT_00f97aa0 + 0x30))(0);
    FUN_00f2ba80(0,0x36,2);
    FUN_00f2ba80(0,0x37,2);
    FUN_00f2ba80(0,0x38,2);
    FUN_00f2ba80(0,0x39,2);
    FUN_00f2ba80(0,0x3a,2);
    FUN_00f2ba80(0,0x3b,2);
    FUN_00f2ba80(0,0x3c,2);
    FUN_00f2ba80(0,0x3d,2);
    FUN_00f2ba80(0,0x3e,2);
    FUN_00f2ba80(0,0x3f,2);
    FUN_00f2ba80(0,0x40,2);
    FUN_00f2ba80(0,0x41,2);
    FUN_00f2ba80(0,0x42,2);
    FUN_00f2ba80(0,0x43,2);
    FUN_00f2ba80(0,0x44,2);
    FUN_00f2ba80(0,0x45,2);
    FUN_00f2ba80(0,0x46,2);
    FUN_00f2ba80(0,0x47,2);
    FUN_00f2ba80(0,10,2);
    if (param_4 < 0x13) {
      uVar1 = 1 << (param_4 & 0xff);
      if ((uVar1 & 0x40004) == 0) {
        if ((uVar1 & 0x20002) == 0) {
          if (((uVar1 & 0x10001) != 0) && (FUN_00f2ba80(0,9,2), param_1 != 0)) {
            FUN_00f2ba44(0x48,0);
            uVar2 = 0x49;
LAB_00f2bd74:
            FUN_00f2ba44(uVar2,0);
          }
        }
        else {
          FUN_00f2ba80(0,0x48,2);
          FUN_00f2ba80(0,0x49,2);
          if (param_1 != 0) {
            uVar2 = 9;
            goto LAB_00f2bd74;
          }
        }
      }
      else {
        FUN_00f2ba80(0,9,2);
        FUN_00f2ba80(0,0x48,2);
        FUN_00f2ba80(0,0x49,2);
      }
    }
    (**(code **)(_DAT_00f97aa0 + 0x14))((int)&uStack_1c + 3);
    uVar1 = uStack_1c >> 0x18;
    if (param_3 != 0) {
      if (uVar1 == 1) {
        FUN_00f2ba80(0,0xb,2);
        FUN_00f2ba80(0,0xc,2);
        FUN_00f2ba80(0,0xd,2);
        FUN_00f2ba80(0,0xe,2);
        FUN_00f2ba80(0,0xf,2);
        uVar2 = 0x10;
      }
      else {
        if (uVar1 != 2) {
          return;
        }
        FUN_00f2ba80(0,0x21,2);
        FUN_00f2ba80(0,0x22,2);
        FUN_00f2ba80(0,0x23,2);
        FUN_00f2ba80(0,0x24,2);
        FUN_00f2ba80(0,0x25,2);
        uVar2 = 0x26;
      }
      FUN_00f2ba80(0,uVar2,2);
      return;
    }
    if (uVar1 != 1) goto LAB_00f2beec;
LAB_00f2bea4:
    FUN_00f2ba44(0xb,0);
    FUN_00f2ba44(0xc,0);
    FUN_00f2ba44(0xd,0);
    FUN_00f2ba44(0xe,0);
    FUN_00f2ba44(0xf,0);
    uVar2 = 0x10;
    break;
  default:
    goto switchD_00f2bb38_caseD_1;
  case 5:
    FUN_00f2ba80(0,0x36,2,param_4,param_1);
    FUN_00f2ba80(0,0x37,2);
    FUN_00f2ba80(0,0x38,2);
    FUN_00f2ba80(0,0x39,2);
    FUN_00f2ba80(0,0x3a,2);
    FUN_00f2ba80(0,0x3b,2);
    FUN_00f2ba80(0,0x3c,2);
    FUN_00f2ba80(0,0x3d,2);
    if (param_3 == 0) {
      (**(code **)(_DAT_00f97aa0 + 0x7c))(1);
      (**(code **)(_DAT_00f97aa0 + 0x6c))(0);
      (**(code **)(_DAT_00f97aa0 + 0x74))(1);
      if (param_1 != 0) {
        FUN_00f2ba44(0x3f,0);
        FUN_00f2ba44(0x3e,0);
      }
    }
    else {
      (**(code **)(_DAT_00f97aa0 + 0x7c))(0);
      (**(code **)(_DAT_00f97aa0 + 0x6c))(1);
      (**(code **)(_DAT_00f97aa0 + 0x74))(1);
      FUN_00f2ba80(0,0x3e,2);
      FUN_00f2ba80(0,0x3f,2);
    }
    if (param_5 == '\0') {
      FUN_00f2ba44(0x40,0);
      FUN_00f2ba44(0x41,0);
      FUN_00f2ba44(0x42,0);
      FUN_00f2ba44(0x43,0);
      FUN_00f2ba44(0x44,0);
      FUN_00f2ba44(0x45,0);
      FUN_00f2ba44(0x46,0);
      FUN_00f2ba44(0x47,0);
      FUN_00f2ba44(0x48,0);
      uVar3 = 0;
    }
    else {
      FUN_00f2ba44(0x40,2);
      FUN_00f2ba44(0x41,2);
      FUN_00f2ba44(0x42,2);
      FUN_00f2ba44(0x43,2);
      FUN_00f2ba44(0x44,2);
      FUN_00f2ba44(0x45,2);
      FUN_00f2ba44(0x46,2);
      FUN_00f2ba44(0x47,2);
      FUN_00f2ba44(0x48,2);
      uVar3 = 2;
    }
    FUN_00f2ba44(0x49,uVar3);
    if (param_1 != 0) {
      (**(code **)(_DAT_00f97aa0 + 0x24))((int)&uStack_1c + 3);
      if (uStack_1c._3_1_ == '\x01') {
        FUN_00f2ba44(9,0);
      }
      (**(code **)(_DAT_00f97aa0 + 0xc))((int)&uStack_1c + 3);
      if (uStack_1c._3_1_ == '\x01') {
        FUN_00f2ba44(10,0);
      }
      (**(code **)(_DAT_00f97aa0 + 0x14))((int)&uStack_1c + 3);
      if (uStack_1c._3_1_ == '\x01') {
        FUN_00f2ba44(0xb,0);
        FUN_00f2ba44(0xc,0);
        FUN_00f2ba44(0xd,0);
        FUN_00f2ba44(0xe,0);
        FUN_00f2ba44(0xf,0);
        uVar2 = 0x10;
      }
      else {
        if (uStack_1c._3_1_ != '\x02') goto LAB_00f2c260;
        FUN_00f2ba44(0x21,0);
        FUN_00f2ba44(0x22,0);
        FUN_00f2ba44(0x23,0);
        FUN_00f2ba44(0x24,0);
        FUN_00f2ba44(0x25,0);
        uVar2 = 0x26;
      }
      FUN_00f2ba44(uVar2,0);
    }
LAB_00f2c260:
    (**(code **)(_DAT_00f97aa0 + 0x30))(1);
    if (param_5 == '\0') {
      return;
    }
    (**(code **)(_DAT_00f97aa0 + 0x38))(1);
    return;
  case 6:
    FUN_00f2ba80(0,0x40,2,param_4,param_1);
    FUN_00f2ba80(0,0x41,2);
    FUN_00f2ba80(0,0x42,2);
    FUN_00f2ba80(0,0x43,2);
    FUN_00f2ba80(0,0x44,2);
    FUN_00f2ba80(0,0x45,2);
    FUN_00f2ba80(0,0x46,2);
    FUN_00f2ba80(0,0x47,2);
    FUN_00f2ba80(0,0x48,2);
    FUN_00f2ba80(0,0x49,2);
    (**(code **)(_DAT_00f97aa0 + 0x24))((int)&uStack_1c + 3);
    (**(code **)(_DAT_00f97aa0 + 0x1c))((int)&uStack_1c + 3);
    if (param_1 == 0) {
      return;
    }
    FUN_00f2ba44(0x36,0);
    FUN_00f2ba44(0x37,0);
    FUN_00f2ba44(0x38,0);
    FUN_00f2ba44(0x39,0);
    FUN_00f2ba44(0x3a,0);
    FUN_00f2ba44(0x3b,0);
    FUN_00f2ba44(0x3c,0);
    FUN_00f2ba44(0x3d,0);
    FUN_00f2ba44(0x3e,0);
    FUN_00f2ba44(0x3f,0);
    (**(code **)(_DAT_00f97aa0 + 0x24))((int)&uStack_1c + 3);
    if (uStack_1c._3_1_ == '\x01') {
      FUN_00f2ba44(9,0);
    }
    (**(code **)(_DAT_00f97aa0 + 0xc))((int)&uStack_1c + 3);
    if (uStack_1c._3_1_ == '\x01') {
      FUN_00f2ba44(10,0);
    }
    (**(code **)(_DAT_00f97aa0 + 0x14))((int)&uStack_1c + 3);
    uVar1 = uStack_1c >> 0x18;
    if (uVar1 == 1) goto LAB_00f2bea4;
LAB_00f2beec:
    if (uVar1 != 2) {
      return;
    }
    FUN_00f2ba44(0x21,0);
    FUN_00f2ba44(0x22,0);
    FUN_00f2ba44(0x23,0);
    FUN_00f2ba44(0x24,0);
    FUN_00f2ba44(0x25,0);
    uVar2 = 0x26;
  }
  FUN_00f2ba44(uVar2,0);
switchD_00f2bb38_caseD_1:
  return;
}
