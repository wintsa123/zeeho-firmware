// 功能：按信道选择频段并更新射频配置，区分成功与失败分支。
// 名称：FUN_8003a390
// 地址：0x8003a390
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010a390。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8003a390(uint *param_1,byte param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  if ((uRam8003e370 & *param_1) != 0) {
    FUN_800364d4(0x8003f410,0x8003e090);
  }
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    uVar2 = FUN_80039dc8(param_1,0,0x18,uRam8003e4d4);
    if (param_2 < 0xf) {
      (*pcRam802074d0)(0x808,uRam8003e30c,1);
      (*pcRam802074d0)(0x454,0x80,0);
      (*pcRam802074d0)(0xa80,uRam8003e358,0);
      (*pcRam802074d0)(0x814,0xfc00,0xf);
      uVar5 = uRam8003e64c & uVar2;
      if (cRam8020836d == '\0') {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
LAB_8010a470:
      FUN_80101618(param_1,uVar4);
      bVar1 = FUN_80039e60(param_1,0,0x18,uRam8003e4d4,uVar5);
      iVar3 = FUN_80039a3c(param_1,param_2);
      if (iVar3 != 0) {
        if ((bVar1 & uVar2 != 0xffffffff) != 0) {
          if ((uRam8003e370 & *param_1) != 0) {
            FUN_800364d4(0x8003f47c,0x8003e090,param_2);
          }
          goto LAB_8010a57c;
        }
        if ((uRam8003e370 & *param_1) != 0) {
          uVar4 = 0x8003f430;
          goto LAB_8010a542;
        }
      }
    }
    else {
      if (0x23 < param_2) {
        (*pcRam802074d0)(0xa80,uRam8003e358,1);
        (*pcRam802074d0)(0x454,0x80,1);
        (*pcRam802074d0)(0x808,uRam8003e30c,0);
        (*pcRam802074d0)(0x814,0xfc00,0xf);
        uVar4 = 2;
        uVar5 = uRam8003e64c & uVar2 | uRam8003e650;
        goto LAB_8010a470;
      }
      if ((uRam8003e370 & *param_1) != 0) {
        uVar4 = 0x8003f374;
LAB_8010a542:
        FUN_800364d4(uVar4,0x8003e090,param_2);
      }
    }
    uVar4 = 0;
  }
  else {
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f19c,0x8003e090);
    }
LAB_8010a57c:
    uVar4 = 1;
  }
  return uVar4;
}
