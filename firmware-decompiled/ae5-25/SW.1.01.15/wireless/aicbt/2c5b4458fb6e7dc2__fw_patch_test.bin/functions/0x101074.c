// 功能：比较输入前四字节与测试图样。模式 0 或 3 检查 ff c1 fb e8，其他模式按图样表选取一个字节重复比较四次。
// 名称：FUN_00101074
// 地址：0x101074
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

bool FUN_00101074(char *param_1,uint param_2)

{
  char *pcVar1;
  uint uVar2;

  if (param_2 == 0) {
    if (*param_1 == -1) {
      if (param_1[1] == -0x3f) {
        if (param_1[2] == -5) {
          param_2 = (param_1[3] == -0x18) + 3;
        }
        else {
          param_2 = 2;
        }
      }
      else {
        param_2 = 1;
      }
    }
  }
  else if (param_2 == 3) {
    if (*param_1 == -1) {
      if (param_1[1] == -0x3f) {
        if (param_1[2] == -5) {
          if (param_1[3] == -0x18) {
            param_2 = 4;
          }
        }
        else {
          param_2 = 2;
        }
      }
      else {
        param_2 = 1;
      }
    }
    else {
      param_2 = 0;
    }
  }
  else {
    pcVar1 = &DAT_00102744 + param_2;
    uVar2 = 0;
    do {
      param_2 = uVar2 & 0xff;
      if (param_1[uVar2] != *pcVar1) break;
      param_2 = param_2 + 1 & 0xff;
      uVar2 = uVar2 + 1;
    } while (uVar2 != 4);
  }
  return param_2 == 4;
}
