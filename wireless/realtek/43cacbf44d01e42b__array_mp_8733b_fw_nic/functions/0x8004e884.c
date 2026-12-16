// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800512a8、FUN_8004ec38、FUN_80057590、FUN_80057874、FUN_8004d764，操作全局量 LAB_8004eb34、LAB_8004eb9c，根据条件分支处理。
// 名称：FUN_8004e884
// 地址：0x8004e884
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e884(byte param_1,undefined4 param_2)

{
  code *pcVar1;

  if ((byte)(param_1 - 0x40) < 0x20) {
    FUN_800512a8();
    return;
  }
  if (param_1 == 0x2e) {
    FUN_8004ec38(param_2);
    return;
  }
  if (param_1 < 0x2f) {
    if (param_1 == 0x19) {
      FUN_80057590(param_2);
      return;
    }
    if (param_1 < 0x1a) {
      if (param_1 == 0x10) {
        FUN_80057874(param_2);
        return;
      }
      if (param_1 < 0x11) {
        if (param_1 == 9) {
          FUN_8004d764(param_2);
          return;
        }
        if (param_1 < 10) {
          if (param_1 == 0) {
            FUN_8004e858(param_2);
            return;
          }
          if (param_1 == 1) {
            FUN_8004e69c(param_2);
            return;
          }
        }
        else {
          if (param_1 == 0xb) {
            FUN_80057008(param_2);
            return;
          }
          if (param_1 == 0xe) {
            FUN_80057694(param_2);
            return;
          }
        }
      }
      else {
        if (param_1 == 0x16) {
          FUN_80057560(param_2);
          return;
        }
        if (param_1 < 0x17) {
          if (param_1 == 0x14) {
            return;
          }
          if (param_1 == 0x15) {
            FUN_80057500(param_2);
            return;
          }
        }
        else {
          if (param_1 == 0x17) {
            FUN_800586e0(param_2);
            return;
          }
          if (param_1 == 0x18) {
            FUN_800584ac(param_2);
            return;
          }
        }
      }
    }
    else {
      if (param_1 == 0x21) {
        return;
      }
      if (param_1 < 0x22) {
        if (param_1 == 0x1e) {
          FUN_80047fec(param_2);
          return;
        }
        if (param_1 < 0x1f) {
          if (param_1 == 0x1c) {
            FUN_80058684(param_2);
            return;
          }
          if (param_1 == 0x1d) {
            FUN_80058688(param_2);
            return;
          }
        }
        else {
          if (param_1 == 0x1f) {
            FUN_80048054(param_2);
            return;
          }
          if (param_1 == 0x20) {
            FUN_8004e5d4(param_2);
            return;
          }
        }
      }
      else {
        if (param_1 == 0x25) {
          return;
        }
        if (param_1 < 0x26) {
          if (param_1 == 0x23) {
            return;
          }
          if (param_1 == 0x24) {
            FUN_8005704c(param_2);
            return;
          }
        }
        else {
          if (param_1 == 0x2b) {
            FUN_80048130(param_2);
            return;
          }
          if (param_1 == 0x2c) {
            FUN_80040ce8(param_2);
            return;
          }
          if (param_1 == 0x27) {
            FUN_80057028(param_2);
            return;
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x69) {
      FUN_80056010(param_2);
      return;
    }
    if (param_1 < 0x6a) {
      if (param_1 == 0x62) {
        pcVar1 = pcRam802006a4;
      }
      else {
        if (param_1 < 99) {
          if (param_1 == 0x31) {
            FUN_8004e11c(param_2);
            return;
          }
          if (param_1 < 0x32) {
            if (param_1 == 0x2f) {
              FUN_8004ecf8(param_2);
              return;
            }
            if (param_1 == 0x30) {
              FUN_8004edd8(param_2);
              return;
            }
          }
          else {
            if (param_1 == 0x60) {
              FUN_80056814(param_2);
              return;
            }
            if (param_1 == 0x61) {
              pcVar1 = pcRam802006a0;
              goto LAB_8004eb34;
            }
          }
          goto LAB_8004eb9c;
        }
        if (param_1 == 0x65) {
          FUN_80056868(param_2);
          return;
        }
        if (param_1 < 0x66) {
          if (param_1 != 99) {
            if (param_1 == 100) {
              FUN_80056864(param_2);
              return;
            }
            goto LAB_8004eb9c;
          }
          pcVar1 = pcRam802006a8;
        }
        else if (param_1 == 0x67) {
          pcVar1 = pcRam802006b0;
        }
        else if (param_1 < 0x68) {
          pcVar1 = pcRam802006ac;
        }
        else {
          pcVar1 = pcRam802006b4;
        }
      }
LAB_8004eb34:
      (*pcVar1)(param_2);
      return;
    }
    if (param_1 == 0x71) {
      FUN_800569c0(param_2);
      return;
    }
    if (param_1 < 0x72) {
      if (param_1 == 0x6e) {
        FUN_8005689c(param_2);
        return;
      }
      if (param_1 < 0x6f) {
        if (param_1 == 0x6c) {
          pcVar1 = pcRam802006b8;
          goto LAB_8004eb34;
        }
        if (param_1 == 0x6d) {
          FUN_80056a08(param_2);
          return;
        }
      }
      else {
        if (param_1 == 0x6f) {
          FUN_800568d8(param_2);
          return;
        }
        if (param_1 == 0x70) {
          FUN_80056908(param_2);
          return;
        }
      }
    }
    else {
      if (param_1 == 0xbb) {
        FUN_8004c514(param_2);
        return;
      }
      if (param_1 < 0xbc) {
        if (param_1 == 0x72) {
          FUN_800561a0(param_2);
          return;
        }
        if (param_1 == 0xba) {
          FUN_8004d784(param_2);
          return;
        }
      }
      else {
        if (param_1 == 0xcd) {
          FUN_8004e140(param_2);
          return;
        }
        if (param_1 == 0xd8) {
          FUN_8004e1a4(param_2);
          return;
        }
        if (param_1 == 0xc3) {
          FUN_800573e8(param_2);
          return;
        }
      }
    }
  }
LAB_8004eb9c:
  *puRam80201838 = *puRam80201838 | 1;
  uRam80206b8c = uRam80206b8c | 1;
  return;
}
