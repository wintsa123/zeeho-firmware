// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80036e7c、FUN_80032d28、FUN_801016f8、FUN_80032500、FUN_80107070，操作全局量 LAB_8003742a、LAB_80037512，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80107270
// 地址：0x80107270
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037270。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107270(byte param_1,undefined1 *param_2)

{
  undefined1 uVar1;

  if ((byte)(param_1 - 0x40) < 0x20) {
    if (cRam80207eeb == '\0') {
      FUN_80036e7c();
    }
  }
  else if (param_1 != 0x2f) {
    if (param_1 < 0x30) {
      if (param_1 == 0x1d) {
        FUN_80032d28(param_2);
LAB_8003742a:
        FUN_801016f8(param_2);
      }
      else if (param_1 < 0x1e) {
        if (param_1 == 0x15) {
          FUN_80032500(param_2);
        }
        else if (param_1 < 0x16) {
          if (param_1 == 1) {
            FUN_80107070(param_2);
          }
          else if (param_1 == 0) {
            FUN_801066f4(param_2);
          }
          else if (param_1 == 9) {
            FUN_801015f8(param_2);
          }
          else {
            if (param_1 != 0x10) goto LAB_80037512;
            FUN_800323a4(param_2);
          }
        }
        else if (param_1 == 0x17) {
          FUN_800326c0(param_2);
        }
        else if (param_1 < 0x17) {
          FUN_80032560(param_2);
        }
        else if (param_1 == 0x19) {
          FUN_80032590(param_2);
        }
        else {
          if (param_1 != 0x1c) goto LAB_80037512;
          FUN_80032d24(param_2);
        }
      }
      else if (param_1 != 0x23) {
        if (param_1 < 0x24) {
          if (param_1 == 0x1f) goto LAB_8003742a;
          if (param_1 < 0x1f) {
            FUN_8010189c(param_2);
          }
          else if (param_1 == 0x20) {
            FUN_80106fe4(param_2);
          }
          else if (param_1 != 0x21) goto LAB_80037512;
        }
        else if (param_1 == 0x2c) {
          FUN_80101904(param_2);
        }
        else if (param_1 < 0x2d) {
          if (param_1 == 0x24) {
            FUN_801019f4(param_2);
          }
          else {
            if (param_1 != 0x27) goto LAB_80037512;
            FUN_801019d0(param_2);
          }
        }
        else if (param_1 == 0x2d) {
          FUN_80106728(param_2);
        }
        else {
          if (param_1 != 0x2e) goto LAB_80037512;
          FUN_80107fb8(param_2);
        }
      }
    }
    else if (param_1 == 0x69) {
      FUN_80105a8c(param_2);
    }
    else if (param_1 < 0x6a) {
      if (param_1 == 99) {
        FUN_801059cc(param_2);
      }
      else if (param_1 < 100) {
        if (param_1 == 0x60) {
          FUN_80105950(param_2);
        }
        else if (param_1 < 0x61) {
          if (param_1 != 0x30) {
LAB_80037512:
            *puRam8003e36c = *puRam8003e36c | 1;
            *pbRam8003e2b8 = param_1;
            uVar1 = 0xe;
            goto LAB_80037532;
          }
          FUN_801081d0(param_2);
        }
        else if (param_1 == 0x61) {
          FUN_80105994(param_2);
        }
        else {
          if (param_1 != 0x62) goto LAB_80037512;
          FUN_801059b0(param_2);
        }
      }
      else if (param_1 == 0x66) {
        FUN_80105a1c(param_2);
      }
      else if (param_1 < 0x67) {
        if (param_1 == 100) {
          FUN_80105dfc(param_2);
        }
        else {
          if (param_1 != 0x65) goto LAB_80037512;
          FUN_801059e8(param_2);
        }
      }
      else if (param_1 == 0x67) {
        FUN_80105a38(param_2);
      }
      else {
        if (param_1 != 0x68) goto LAB_80037512;
        FUN_80105a70(param_2);
      }
    }
    else if (param_1 == 0x71) {
      FUN_80105bf0(param_2);
    }
    else if (param_1 < 0x72) {
      if (param_1 == 0x6e) {
        FUN_80105cc8(param_2);
      }
      else if (param_1 < 0x6f) {
        if (param_1 != 0x6d) goto LAB_80037512;
        FUN_80105c2c(param_2);
      }
      else if (param_1 == 0x6f) {
        FUN_80105d04(param_2);
      }
      else {
        if (param_1 != 0x70) goto LAB_80037512;
        FUN_80105d44(param_2);
      }
    }
    else if (param_1 == 0xc9) {
      FUN_80106ef8(param_2);
    }
    else if (param_1 < 0xca) {
      if (param_1 == 0xba) {
        FUN_80032200(param_2);
      }
      else {
        if (param_1 != 0xc3) goto LAB_80037512;
        FUN_80107a94(param_2);
      }
    }
    else if (param_1 == 0xcb) {
      FUN_80106e70(param_2);
    }
    else {
      if (param_1 != 0xd1) goto LAB_80037512;
      FUN_8010db10(param_2);
    }
  }
  uVar1 = 0;
LAB_80037532:
  *param_2 = uVar1;
  return;
}
