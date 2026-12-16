// 功能：按 IQK 步骤推进校准并检查路径 A 的本振及发射 IQ 校准状态。
// 名称：FUN_80035bec
// 地址：0x80035bec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80105bec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80035bec(char param_1)

{
  char cVar1;
  int iVar2;

  FUN_800364d4(0x8003ea28,cRam8020405c);
  cVar1 = '\x02';
  if (cRam80204055 != '\x02') {
    cVar1 = '\x04';
  }
  FUN_800364d4(0x8003ea28,cRam8020405c);
  do {
    if (cRam8020405c == '\x02') {
      FUN_800348b8(0);
      iVar2 = FUN_800355f4(0,0);
      cRam8020405d = cRam8020405d + '\x01';
      if ((iVar2 == 0) || (2 < bRam80208352)) {
LAB_80105c96:
        cRam8020405c = cRam8020405c + '\x01';
      }
      else {
        bRam80208352 = bRam80208352 + 1;
      }
    }
    else if (cRam8020405c == '\x03') {
      do {
        FUN_80035ac0(0);
      } while (cRam80208344 != '\x05');
      cRam8020405c = cRam8020405c + '\x01';
      cRam80208344 = '\x01';
      cRam8020405d = cRam8020405d + '\x01';
    }
    else {
      iVar2 = 0;
      if (cRam8020405c == '\x01') {
        do {
          FUN_80035368(0,iVar2);
          iVar2 = iVar2 + 1;
          FUN_8003580c(0);
        } while (iVar2 != 8);
        goto LAB_80105c96;
      }
    }
    if (cRam8020405c == '\x04') {
      FUN_800364d4(0x8003ea3c,uRam8020406e);
      FUN_800364d4(0x8003ea5c,uRam8020407a);
      FUN_800364d4(0x8003ea78,uRam8020407b);
      FUN_800364d4(0x8003ea94,bRam80208352);
      FUN_800364d4(0x8003eab4,uRam80208353,uRam80208354);
      FUN_800364d4(0x8003eae8,uRam80208359,uRam8020835a);
      (*pcRam802074d0)(0x1b00,0xffffffff,uRam8003e584);
      (*pcRam802074d0)(0x1b2c,0xffffffff,7);
      (*pcRam802074d0)(0x1bcc,0xffffffff,0);
      (*pcRam802074d0)(0x1b38,0xffffffff,uRam8003e310);
      (*pcRam802074d0)(0x1b3c,0xffffffff,uRam8003e310);
      return;
    }
    if ((param_1 == '\x01') && (cRam8020405d == cVar1)) {
      return;
    }
  } while( true );
}
