// 功能：检查信道参数并配置物理层信道，保留不支持信道与成功路径。
// 名称：FUN_8005558c
// 地址：0x8005558c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8005558c(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;

  param_2 = param_2 & 0xff;
  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x80202648,0x80201070);
  }
  if (*(char *)(param_1 + 0x2f) == '\0') {
    if (((((param_2 - 0xf & 0xff) < 0x15) || ((param_2 - 0x41 & 0xff) < 0x23)) ||
        ((param_2 + 0x6f & 0xff) < 4)) || (0xb1 < param_2)) {
      if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
        FUN_8005064c(0x80202918,param_2);
      }
    }
    else {
      uStack_1c = FUN_80054f2c(param_1,0,0x18,uRam802015e0);
      *puRam802015bc = *puRam802015bc | 0x10;
      *puRam802015c0 = *puRam802015c0 & 0xfffffffb;
      *puRam802015bc = *puRam802015bc & 0xffffffef;
      (*pcRam80200744)(0xfa);
      if ((*puRam802015c4 & 0x8000) == 0) {
        uStack_1c = FUN_80054f2c(param_1,0,0x18,uRam802015e0);
        *puRam802015bc = *puRam802015bc | 0x10;
        *puRam802015c0 = *puRam802015c0 & 0xfffffffb;
        *puRam802015bc = *puRam802015bc & 0xffffffef;
        (*pcRam80200744)(0xfa);
      }
      uStack_18 = FUN_80054f2c(param_1,0,0x19,uRam802015e0);
      if (uStack_1c == 0xffffffff) {
        if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
          uVar2 = 0x80202928;
LAB_8005577c:
          FUN_8005064c(uVar2);
        }
      }
      else {
        if (uStack_18 != 0xffffffff) {
          if (param_2 < 0xf) {
            uStack_20 = uStack_1c & uRam802019e8 | param_2;
          }
          else {
            uStack_20 = uRam802019f0 | param_2 | uRam802019ec & uStack_1c;
            uStack_18 = uStack_18 & uRam802019f4;
            if (param_2 < 0x91) {
              if (param_2 < 0x51) goto LAB_800557e4;
              uVar1 = uRam80201420;
            }
            else {
              uVar1 = uRam80201424;
            }
            uStack_18 = uStack_18 | uVar1;
          }
LAB_800557e4:
          FUN_80054e64(0x80207230,0,0x18,uRam802015e0,uStack_20);
          *puRam802015bc = *puRam802015bc | 0x10;
          *puRam802015c0 = *puRam802015c0 & 0xfffffffb;
          *puRam802015bc = *puRam802015bc & 0xffffffef;
          (*pcRam80200744)(0xfa);
          if ((*puRam802015c4 & 0x8000) == 0) {
            uStack_20 = FUN_80054f2c(param_1,0,0x18,uRam802015e0);
            *puRam802015bc = *puRam802015bc | 0x10;
            *puRam802015c0 = *puRam802015c0 & 0xfffffffb;
            *puRam802015bc = *puRam802015bc & 0xffffffef;
            (*pcRam80200744)(0xfa);
          }
          FUN_80054e64(0x80207230,1,0x18,uRam802015e0,uStack_20);
          FUN_80054e64(0x80207230,0,0x19,uRam802015e0,uStack_18);
          FUN_80054e64(0x80207230,1,0x19,uRam802015e0,uStack_18);
          if (param_2 < 0xf) {
            if (**(char **)(param_1 + 0x40) == '\0') {
              FUN_80054258(param_1,5);
              uVar2 = 6;
            }
            else {
              FUN_80054258(param_1,4);
              uVar2 = 0;
            }
LAB_80055994:
            FUN_80054278(param_1,uVar2);
          }
          else {
            if ((param_2 - 0x24 & 0xff) < 0x1d) {
              uVar2 = 1;
              goto LAB_80055994;
            }
            if ((param_2 - 100 & 0xff) < 0x2d) {
              uVar2 = 2;
              goto LAB_80055994;
            }
            if (0x94 < param_2) {
              uVar2 = 3;
              goto LAB_80055994;
            }
          }
          FUN_800543f8(param_1,param_2);
          if (param_2 < 0xf) {
            FUN_800542a8(param_1,param_2);
          }
          FUN_80055050(param_1);
          FUN_800549a4(param_1);
          if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
            FUN_8005064c(0x80202950,param_2);
          }
          goto LAB_800559d4;
        }
        if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
          uVar2 = 0x8020293c;
          goto LAB_8005577c;
        }
      }
    }
    uVar2 = 0;
  }
  else {
    if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
      FUN_8005064c(0x80202904);
    }
LAB_800559d4:
    uVar2 = 1;
  }
  return uVar2;
}
