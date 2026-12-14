// 功能：按信道选择频段并更新射频配置，区分成功与失败分支。
// 名称：FUN_80055b64
// 地址：0x80055b64
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80055b64(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;

  param_2 = param_2 & 0xff;
  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x80202648,0x8020110c);
  }
  if (*(char *)(param_1 + 0x2f) == '\0') {
    uVar2 = FUN_80054f2c(param_1,0,0x18,uRam802015e0);
    if (uVar2 == 0xffffffff) {
      if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
        FUN_8005064c(0x80202928);
      }
    }
    else {
      if (param_2 < 0xf) {
        FUN_80040c64(param_1,1);
        FUN_8004f304(0x454,0x80,0);
        (*pcRam802004b0)(0x1c80,uRam80201a00,0xf);
        cVar1 = *(char *)(param_1 + 0x24);
        uVar2 = uRam802019e8 & uVar2 | param_2;
        if (((cVar1 == '\x02') || (cVar1 == '\x04')) || (cVar1 == '\t')) {
          (*pcRam802004b0)(0x1884,uRam802018a4,0);
          uVar3 = 1;
        }
        else {
          (*pcRam802004b0)(0x1884,uRam802018a4,0);
          uVar3 = 0;
        }
        (*pcRam802004b0)(0x1884,uRam8020158c,uVar3);
LAB_80055d66:
        FUN_80054e64(0x80207230,0,0x18,uRam802015e0,uVar2);
        *puRam802015bc = *puRam802015bc | 0x10;
        *puRam802015c0 = *puRam802015c0 & 0xfffffffb;
        *puRam802015bc = *puRam802015bc & 0xffffffef;
        (*pcRam80200744)(0xfa);
        if ((*puRam802015c4 & 0x8000) == 0) {
          FUN_80054e64(0x80207230,0,0x18,uRam802015e0,uVar2);
          *puRam802015bc = *puRam802015bc | 0x10;
          *puRam802015c0 = *puRam802015c0 & 0xfffffffb;
          *puRam802015bc = *puRam802015bc & 0xffffffef;
          (*pcRam80200744)(0xfa);
        }
        FUN_80054e64(0x80207230,1,0x18,uRam802015e0,uVar2);
        if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
          FUN_8005064c(0x80202a58,param_2);
        }
        FUN_80055050(param_1);
        goto LAB_80055eb2;
      }
      if (param_2 < 0x24) {
        if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
          uVar3 = 0x80202a38;
LAB_80055d46:
          FUN_8005064c(uVar3,param_2);
        }
      }
      else {
        FUN_80040c64(param_1,2);
        FUN_8004f304(0x454,0x80,1);
        (*pcRam802004b0)(0x1c80,uRam80201a00,0xf);
        (*pcRam802004b0)(0x1884,uRam802018a4,0);
        (*pcRam802004b0)(0x1884,uRam8020158c,0);
        if (1 < (byte)(*(char *)(param_1 + 0x24) - 2U)) {
          uVar2 = uRam802019f0 | param_2 | uRam802019ec & uVar2;
          goto LAB_80055d66;
        }
        if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
          uVar3 = 0x80202a18;
          param_2 = (uint)*(byte *)(param_1 + 0x24);
          goto LAB_80055d46;
        }
      }
    }
    uVar3 = 0;
  }
  else {
    if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
      return 1;
    }
    FUN_8005064c(0x802029fc);
LAB_80055eb2:
    uVar3 = 1;
  }
  return uVar3;
}
