// 功能：按带宽与主信道参数切换物理层设置，按处理结果报告成功或失败。
// 名称：FUN_80055194
// 地址：0x80055194
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80055194(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uStack_1c;

  param_2 = param_2 & 0xff;
  if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005062c(0x8020262c,0x80201044);
  }
  if (*(char *)(param_1 + 0x2f) == '\0') {
    if (param_3 < 7) {
      if (param_3 == 0) {
        bVar1 = param_2 < 2;
LAB_80055206:
        if (!bVar1) goto LAB_80055208;
      }
      else if (param_3 == 1) {
        bVar1 = param_2 < 3;
        goto LAB_80055206;
      }
      uVar4 = FUN_80054f0c(param_1,0,0x18,uRam802015d8);
      uStack_1c = uVar4 & 0xfffff3ff;
      if (param_3 == 1) {
        (*pcRam802004b0)(0x9b0,0xf,5);
        (*pcRam802004b0)(0x9b0,0xc0,0);
        (*pcRam802004b0)(0x9b0,0xff00,param_2 << 4 | param_2);
        (*pcRam802004b0)(0xcbc,uRam8020189c,1);
        if (**(char **)(param_1 + 0x4c) == '\0') {
          FUN_80054238(param_1,4);
          FUN_80054258(param_1,0);
        }
        uStack_1c = uStack_1c | 0x800;
        uVar6 = 0xd;
        uVar5 = uRam80201768;
LAB_80055406:
        (*pcRam802004b0)(0x808,uVar5,uVar6);
      }
      else {
        if ((param_3 == 0) || (param_3 - 5 < 2)) {
          if (param_3 == 5) {
            (*pcRam802004b0)(0x810,0x3ff0,0x19b);
            (*pcRam802004b0)(0x9b0,0xffc0,1);
            (*pcRam802004b0)(0x9b4,0x700,1);
            uVar5 = 10;
LAB_8005532c:
            (*pcRam802004b0)(0x9f0,0xf,uVar5);
          }
          else {
            if (param_3 == 6) {
              (*pcRam802004b0)(0x810,0x3ff0,0x19b);
              (*pcRam802004b0)(0x9b0,0xffc0,2);
              (*pcRam802004b0)(0x9b4,0x700,2);
              uVar5 = 0xb;
              goto LAB_8005532c;
            }
            if (param_3 == 0) {
              (*pcRam802004b0)(0x810,0x3ff0,0x19b);
              (*pcRam802004b0)(0x9b0,0xffc0,0);
              (*pcRam802004b0)(0x9b4,0x700,3);
              uVar5 = 0xc;
              goto LAB_8005532c;
            }
          }
          (*pcRam802004b0)(0x9b0,0xf,0);
          (*pcRam802004b0)(0xcbc,uRam8020189c,0);
          if (**(char **)(param_1 + 0x4c) == '\0') {
            FUN_80054238(param_1,5);
            FUN_80054258(param_1,6);
          }
          uStack_1c = uStack_1c | 0xc00;
          uVar6 = 0x40;
          uVar5 = 0xff;
          goto LAB_80055406;
        }
        if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
          FUN_8005062c(0x80202844,param_3,param_2);
        }
      }
      FUN_80054e44(0x80207218,0,0x18,uRam802015d8,uStack_1c);
      puVar3 = puRam802015b8;
      puVar2 = puRam802015b4;
      *puRam802015b4 = *puRam802015b4 | 0x10;
      *puRam802015b8 = *puVar3 & 0xfffffffb;
      *puVar2 = *puVar2 & 0xffffffef;
      (*pcRam80200744)(0xfa);
      if ((*puRam802015bc & 0x8000) == 0) {
        uStack_1c = FUN_80054f0c(param_1,0,0x18,uRam802015d8);
        puVar3 = puRam802015b8;
        *puVar2 = *puVar2 | 0x10;
        *puRam802015b8 = *puVar3 & 0xfffffffb;
        *puVar2 = *puVar2 & 0xffffffef;
        (*pcRam80200744)(0xfa);
      }
      FUN_80054e44(0x80207218,1,0x18,uRam802015d8,uStack_1c);
      if (uVar4 != 0xffffffff) {
        if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
          FUN_8005062c(0x802028bc,param_3,param_2);
        }
        FUN_80055030(param_1);
        FUN_80054984(param_1);
        goto LAB_8005555a;
      }
      if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
        uVar5 = 0x8020286c;
        goto LAB_80055526;
      }
    }
    else {
LAB_80055208:
      if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
        uVar5 = 0x8020281c;
LAB_80055526:
        FUN_8005062c(uVar5,param_3,param_2);
      }
    }
    uVar5 = 0;
  }
  else {
    if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) == 0) {
      return 1;
    }
    FUN_8005062c(0x802027fc);
LAB_8005555a:
    uVar5 = 1;
  }
  return uVar5;
}
