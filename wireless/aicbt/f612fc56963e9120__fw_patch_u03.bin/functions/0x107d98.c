// 功能：按 HCI 管理命令码分派 0x1802、0xc18 等处理函数，特定命令还会切换配对配置并记录操作码。
// 名称：entry_00107d98
// 地址：0x107d98
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00107d98(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;

  if (param_4 == 0x1802) {
    FUN_00107ab8(param_2,0x1802);
    uVar1 = 0;
    goto LAB_00107e9c;
  }
  if (param_4 < 0x1803) {
    if (param_4 == 0xc18) {
      FUN_00107ccc(param_2,0xc18);
      uVar1 = 0;
      goto LAB_00107e9c;
    }
    if (param_4 < 0xc19) {
      if (param_4 == 0x405) {
        *(undefined1 *)(param_2 + 0xc) = 0;
        uVar1 = (*(code *)&SUB_00090c1c)(param_1,param_2,param_3,0x405);
        goto LAB_00107e9c;
      }
      if (param_4 == 0xc13) {
        FUN_00107048(param_2,0xc13);
        uVar1 = 0;
        goto LAB_00107e9c;
      }
      if (param_4 == 0x402) {
        FUN_00107d40(param_2,0x402);
        uVar1 = 0;
        goto LAB_00107e9c;
      }
    }
    else {
      if (param_4 == 0xc1a) {
        FUN_00107cf0(param_2,0xc1a);
        uVar1 = 0;
        goto LAB_00107e9c;
      }
      if (param_4 == 0x1002) {
        FUN_00107a18(0,0x1002);
        uVar1 = 0;
        goto LAB_00107e9c;
      }
    }
LAB_00107eb0:
    uVar1 = (*(code *)&SUB_00090c1c)(param_1,param_2,param_3,param_4);
LAB_00107e80:
    if ((param_4 & 0xfffffff7) == 0x1803) goto LAB_00107e8c;
  }
  else {
    if (param_4 == 0xfcc6) {
      FUN_00107c68(param_2,0xfcc6);
      uVar1 = 0;
      goto LAB_00107e9c;
    }
    if (0xfcc6 < param_4) {
      if (param_4 == 0xfcc7) {
        FUN_0010702c(param_2,0xfcc7);
        uVar1 = 0;
        goto LAB_00107e9c;
      }
      if (param_4 == 0xfcc9) {
        FUN_00106fc0(param_2,0xfcc9);
        uVar1 = 0;
        goto LAB_00107e9c;
      }
      goto LAB_00107eb0;
    }
    if (param_4 == 0x1804) {
      FUN_00107d7c(param_2,0x1804);
      uVar1 = 0;
      goto LAB_00107e9c;
    }
    if (param_4 == 0xfc70) {
      FUN_00107b28(param_2,0xfc70);
      uVar1 = 0;
      goto LAB_00107e9c;
    }
    uVar1 = (*(code *)&SUB_00090c1c)(param_1,param_2,param_3,param_4);
    if (param_4 != 0x1806) goto LAB_00107e80;
LAB_00107e8c:
    FUN_001017a4(2);
    FUN_0010216c();
  }
  if (param_4 == 0x180c) {
    FUN_001017a4(1);
  }
LAB_00107e9c:
  func_0x000841f0("opm:%x\n",param_4);
  return uVar1;
}
