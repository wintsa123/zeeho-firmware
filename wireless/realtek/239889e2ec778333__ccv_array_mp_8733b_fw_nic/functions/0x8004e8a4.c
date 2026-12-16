// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800512c8、FUN_8004ec58、FUN_800575b0、FUN_80057894、FUN_8004d784，操作全局量 LAB_8004eb54、LAB_8004ebbc，根据条件分支处理。
// 名称：FUN_8004e8a4
// 地址：0x8004e8a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e8a4(byte param_1,undefined4 param_2)

{
  code *pcVar1;

  if ((byte)(param_1 - 0x40) < 0x20) {
    FUN_800512c8();
    return;
  }
  if (param_1 == 0x2e) {
    FUN_8004ec58(param_2);
    return;
  }
  if (param_1 < 0x2f) {
    if (param_1 == 0x19) {
      FUN_800575b0(param_2);
      return;
    }
    if (param_1 < 0x1a) {
      if (param_1 == 0x10) {
        FUN_80057894(param_2);
        return;
      }
      if (param_1 < 0x11) {
        if (param_1 == 9) {
          FUN_8004d784(param_2);
          return;
        }
        if (param_1 < 10) {
          if (param_1 == 0) {
            FUN_8004e878(param_2);
            return;
          }
          if (param_1 == 1) {
            FUN_8004e6bc(param_2);
            return;
          }
        }
        else {
          if (param_1 == 0xb) {
            FUN_80057028(param_2);
            return;
          }
          if (param_1 == 0xe) {
            FUN_800576b4(param_2);
            return;
          }
        }
      }
      else {
        if (param_1 == 0x16) {
          FUN_80057580(param_2);
          return;
        }
        if (param_1 < 0x17) {
          if (param_1 == 0x14) {
            return;
          }
          if (param_1 == 0x15) {
            FUN_80057520(param_2);
            return;
          }
        }
        else {
          if (param_1 == 0x17) {
            FUN_80058844(param_2);
            return;
          }
          if (param_1 == 0x18) {
            FUN_80058610(param_2);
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
            FUN_800587e8(param_2);
            return;
          }
          if (param_1 == 0x1d) {
            FUN_800587ec(param_2);
            return;
          }
        }
        else {
          if (param_1 == 0x1f) {
            FUN_80048054(param_2);
            return;
          }
          if (param_1 == 0x20) {
            FUN_8004e5f4(param_2);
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
            FUN_8005706c(param_2);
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
            FUN_80057048(param_2);
            return;
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x69) {
      FUN_80056030(param_2);
      return;
    }
    if (param_1 < 0x6a) {
      if (param_1 == 0x62) {
        pcVar1 = pcRam802006a4;
      }
      else {
        if (param_1 < 99) {
          if (param_1 == 0x31) {
            FUN_8004e13c(param_2);
            return;
          }
          if (param_1 < 0x32) {
            if (param_1 == 0x2f) {
              FUN_8004ed18(param_2);
              return;
            }
            if (param_1 == 0x30) {
              FUN_8004edf8(param_2);
              return;
            }
          }
          else {
            if (param_1 == 0x60) {
              FUN_80056834(param_2);
              return;
            }
            if (param_1 == 0x61) {
              pcVar1 = pcRam802006a0;
              goto LAB_8004eb54;
            }
          }
          goto LAB_8004ebbc;
        }
        if (param_1 == 0x65) {
          FUN_80056888(param_2);
          return;
        }
        if (param_1 < 0x66) {
          if (param_1 != 99) {
            if (param_1 == 100) {
              FUN_80056884(param_2);
              return;
            }
            goto LAB_8004ebbc;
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
LAB_8004eb54:
      (*pcVar1)(param_2);
      return;
    }
    if (param_1 == 0x71) {
      FUN_800569e0(param_2);
      return;
    }
    if (param_1 < 0x72) {
      if (param_1 == 0x6e) {
        FUN_800568bc(param_2);
        return;
      }
      if (param_1 < 0x6f) {
        if (param_1 == 0x6c) {
          pcVar1 = pcRam802006b8;
          goto LAB_8004eb54;
        }
        if (param_1 == 0x6d) {
          FUN_80056a28(param_2);
          return;
        }
      }
      else {
        if (param_1 == 0x6f) {
          FUN_800568f8(param_2);
          return;
        }
        if (param_1 == 0x70) {
          FUN_80056928(param_2);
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
          FUN_800561c0(param_2);
          return;
        }
        if (param_1 == 0xba) {
          FUN_8004d7a4(param_2);
          return;
        }
      }
      else {
        if (param_1 == 0xcd) {
          FUN_8004e160(param_2);
          return;
        }
        if (param_1 == 0xd8) {
          FUN_8004e1c4(param_2);
          return;
        }
        if (param_1 == 0xc3) {
          FUN_80057408(param_2);
          return;
        }
      }
    }
  }
LAB_8004ebbc:
  *puRam80201840 = *puRam80201840 | 1;
  uRam80206ba4 = uRam80206ba4 | 1;
  return;
}
