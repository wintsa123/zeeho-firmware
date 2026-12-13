// 功能：功能未能确认；可见对 *DAT_80201838 执行掩码为 1 的按位或操作。
// 名称：FUN_8004e884
// 地址：0x8004e884
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8004e884(byte param_1)

{
  undefined4 uVar1;

  if ((byte)(param_1 - 0x40) < 0x20) {
    return 0xff;
  }
  if (param_1 == 0x2e) {
    return 0xff;
  }
  if (param_1 < 0x2f) {
    if (param_1 == 0x19) {
      return 0xff;
    }
    if (param_1 < 0x1a) {
      if (param_1 == 0x10) {
        return 0xff;
      }
      if (param_1 < 0x11) {
        if (param_1 == 9) {
          return 0xff;
        }
        if (param_1 < 10) {
          if (param_1 == 0) {
            return 0xff;
          }
          if (param_1 == 1) {
            return 0xff;
          }
        }
        else {
          if (param_1 == 0xb) {
            return 0xff;
          }
          if (param_1 == 0xe) {
            return 0xff;
          }
        }
      }
      else {
        if (param_1 == 0x16) {
          return 0xff;
        }
        if (param_1 < 0x17) {
          if (param_1 == 0x14) {
            return 0xff;
          }
          if (param_1 == 0x15) {
            return 0xff;
          }
        }
        else {
          if (param_1 == 0x17) {
            return 0xff;
          }
          if (param_1 == 0x18) {
            return 0xff;
          }
        }
      }
    }
    else {
      if (param_1 == 0x21) {
        return 0xff;
      }
      if (param_1 < 0x22) {
        if (param_1 == 0x1e) {
          return 0xff;
        }
        if (param_1 < 0x1f) {
          if (param_1 == 0x1c) {
            return 0xff;
          }
          if (param_1 == 0x1d) {
            return 0xff;
          }
        }
        else {
          if (param_1 == 0x1f) {
            return 0xff;
          }
          if (param_1 == 0x20) {
            return 0xff;
          }
        }
      }
      else {
        if (param_1 == 0x25) {
          return 0xff;
        }
        if (param_1 < 0x26) {
          if (param_1 == 0x23) {
            return 0xff;
          }
          if (param_1 == 0x24) {
            return 0xff;
          }
        }
        else {
          if (param_1 == 0x2b) {
            return 0xff;
          }
          if (param_1 == 0x2c) {
            return 0xff;
          }
          if (param_1 == 0x27) {
            return 0xff;
          }
        }
      }
    }
  }
  else {
    if (param_1 == 0x69) {
      return 0xff;
    }
    if (param_1 < 0x6a) {
      if (param_1 == 0x62) {
        uVar1 = uRam802006a4;
      }
      else {
        if (param_1 < 99) {
          if (param_1 == 0x31) {
            return 0xff;
          }
          if (param_1 < 0x32) {
            if (param_1 == 0x2f) {
              return 0xff;
            }
            if (param_1 == 0x30) {
              return 0xff;
            }
          }
          else {
            if (param_1 == 0x60) {
              return 0xff;
            }
            if (param_1 == 0x61) {
              return uRam802006a0;
            }
          }
          goto code_r0x8004eb9c;
        }
        if (param_1 == 0x65) {
          return 0xff;
        }
        if (param_1 < 0x66) {
          if (param_1 != 99) {
            if (param_1 == 100) {
              return 0xff;
            }
            goto code_r0x8004eb9c;
          }
          uVar1 = uRam802006a8;
        }
        else if (param_1 == 0x67) {
          uVar1 = uRam802006b0;
        }
        else if (param_1 < 0x68) {
          uVar1 = uRam802006ac;
        }
        else {
          uVar1 = uRam802006b4;
        }
      }
      return uVar1;
    }
    if (param_1 == 0x71) {
      return 0xff;
    }
    if (param_1 < 0x72) {
      if (param_1 == 0x6e) {
        return 0xff;
      }
      if (param_1 < 0x6f) {
        if (param_1 == 0x6c) {
          return uRam802006b8;
        }
        if (param_1 == 0x6d) {
          return 0xff;
        }
      }
      else {
        if (param_1 == 0x6f) {
          return 0xff;
        }
        if (param_1 == 0x70) {
          return 0xff;
        }
      }
    }
    else {
      if (param_1 == 0xbb) {
        return 0xff;
      }
      if (param_1 < 0xbc) {
        if (param_1 == 0x72) {
          return 0xff;
        }
        if (param_1 == 0xba) {
          return 0xff;
        }
      }
      else {
        if (param_1 == 0xcd) {
          return 0xff;
        }
        if (param_1 == 0xd8) {
          return 0xff;
        }
        if (param_1 == 0xc3) {
          return 0xff;
        }
      }
    }
  }
code_r0x8004eb9c:
  *DAT_80201838 = *DAT_80201838 | 1;
  _DAT_80206b8c = _DAT_80206b8c | 1;
                    /* WARNING: Treating indirect jump as return */
  return 0x80205120;
}
