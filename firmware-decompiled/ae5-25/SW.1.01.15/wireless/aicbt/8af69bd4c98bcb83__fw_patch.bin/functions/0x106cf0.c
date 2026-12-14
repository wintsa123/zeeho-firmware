// 功能：按第四参数中的 HCI 操作码分类管理命令，包括 0x1802、0x0c18 等，分派后输出 opm 诊断。
// 名称：entry_00106cf0
// 地址：0x106cf0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00106cf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;

  if (param_4 == 0x1802) {
    FUN_00106a9c(param_2,0x1802);
  }
  else if (param_4 < 0x1803) {
    if (param_4 == 0xc18) {
      FUN_00106c90(param_2,0xc18);
    }
    else if (param_4 < 0xc19) {
      if (param_4 == 0x402) {
        FUN_00106cb4(param_2,0x402);
      }
      else {
        if (param_4 != 0xc13) goto LAB_00106db2;
        FUN_00106044(param_2,0xc13);
      }
    }
    else {
      if (param_4 != 0x1002) {
LAB_00106db2:
        uVar1 = (*(code *)&SUB_00090bd8)(param_1,param_2,param_3,param_4);
LAB_00106dbe:
        if ((param_4 & 0xfffffff7) == 0x1803) {
LAB_00106d92:
          FUN_0010164c(2);
        }
        if (param_4 == 0x180c) {
          FUN_0010164c(1);
        }
        goto LAB_00106d9e;
      }
      FUN_001069f4(0,0x1002);
    }
  }
  else if (param_4 == 0xfcc7) {
    FUN_00106028(param_2,0xfcc7);
  }
  else if (param_4 < 0xfcc8) {
    if (param_4 == 0xfc70) {
      FUN_00106af8(param_2,0xfc70);
    }
    else {
      if (param_4 != 0xfcc6) {
        uVar1 = (*(code *)&SUB_00090bd8)(param_1,param_2,param_3,param_4);
        if (param_4 != 0x1806) goto LAB_00106dbe;
        goto LAB_00106d92;
      }
      FUN_00106c34(param_2,0xfcc6);
    }
  }
  else {
    if (param_4 != 0xfcc9) goto LAB_00106db2;
    FUN_00105fbc(0,0xfcc9);
  }
  uVar1 = 0;
LAB_00106d9e:
  func_0x000841b0("opm:%x\n",param_4);
  return uVar1;
}
