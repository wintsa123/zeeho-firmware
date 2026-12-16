// 功能：按信道选择频段并更新射频配置，区分成功与失败分支。
// 名称：FUN_80055b44
// 地址：0x80055b44
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80055b44(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;

  param_2 = param_2 & 0xff;
  if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005062c(0x8020262c,0x80201104);
  }
  if (*(char *)(param_1 + 0x2f) == '\0') {
    uVar2 = FUN_80054f0c(param_1,0,0x18,uRam802015d8);
    if (uVar2 == 0xffffffff) {
      if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
        FUN_8005062c(0x8020290c);
      }
    }
    else {
      if (param_2 < 0xf) {
        FUN_80040c64(param_1,1);
        FUN_8004f2e4(0x454,0x80,0);
        (*pcRam802004b0)(0x1c80,uRam802019f8,0xf);
        cVar1 = *(char *)(param_1 + 0x24);
        uVar2 = uRam802019e0 & uVar2 | param_2;
        if (((cVar1 == '\x02') || (cVar1 == '\x04')) || (cVar1 == '\t')) {
          (*pcRam802004b0)(0x1884,uRam8020189c,0);
          uVar3 = 1;
        }
        else {
          (*pcRam802004b0)(0x1884,uRam8020189c,0);
          uVar3 = 0;
        }
        (*pcRam802004b0)(0x1884,uRam80201584,uVar3);
LAB_80055d46:
        FUN_80054e44(0x80207218,0,0x18,uRam802015d8,uVar2);
        *puRam802015b4 = *puRam802015b4 | 0x10;
        *puRam802015b8 = *puRam802015b8 & 0xfffffffb;
        *puRam802015b4 = *puRam802015b4 & 0xffffffef;
        (*pcRam80200744)(0xfa);
        if ((*puRam802015bc & 0x8000) == 0) {
          FUN_80054e44(0x80207218,0,0x18,uRam802015d8,uVar2);
          *puRam802015b4 = *puRam802015b4 | 0x10;
          *puRam802015b8 = *puRam802015b8 & 0xfffffffb;
          *puRam802015b4 = *puRam802015b4 & 0xffffffef;
          (*pcRam80200744)(0xfa);
        }
        FUN_80054e44(0x80207218,1,0x18,uRam802015d8,uVar2);
        if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
          FUN_8005062c(0x80202a3c,param_2);
        }
        FUN_80055030(param_1);
        goto LAB_80055e92;
      }
      if (param_2 < 0x24) {
        if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
          uVar3 = 0x80202a1c;
LAB_80055d26:
          FUN_8005062c(uVar3,param_2);
        }
      }
      else {
        FUN_80040c64(param_1,2);
        FUN_8004f2e4(0x454,0x80,1);
        (*pcRam802004b0)(0x1c80,uRam802019f8,0xf);
        (*pcRam802004b0)(0x1884,uRam8020189c,0);
        (*pcRam802004b0)(0x1884,uRam80201584,0);
        if (1 < (byte)(*(char *)(param_1 + 0x24) - 2U)) {
          uVar2 = uRam802019e8 | param_2 | uRam802019e4 & uVar2;
          goto LAB_80055d46;
        }
        if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
          uVar3 = 0x802029fc;
          param_2 = (uint)*(byte *)(param_1 + 0x24);
          goto LAB_80055d26;
        }
      }
    }
    uVar3 = 0;
  }
  else {
    if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) == 0) {
      return 1;
    }
    FUN_8005062c(0x802029e0);
LAB_80055e92:
    uVar3 = 1;
  }
  return uVar3;
}
