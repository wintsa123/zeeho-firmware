// 功能：功能未能确认。向 0x802046a4 写入字，按 v1 是否为零选择路径，调用 0x800464e0。
// 名称：FUN_80056674
// 地址：0x80056674
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056674(void)

{
  byte bVar1;
  undefined4 uVar2;

  if ((bRam802070b5 & 3) == 0) {
    bRam802070b6 = bRam802070b6 + 1;
    if (bRam802070b6 < bRam802070b5 >> 2) {
      return;
    }
  }
  else {
    if (bRam802070b6 < bRam802070b5 >> 2) {
      (*pcRam8020024c)(0x800565cd,0,6,1,0);
    }
    if (bRam802070b6 == 0) {
      bRam802070b6 = bRam802070b5 >> 2;
    }
    else {
      if ((bRam802070b5 & 3) == 3) {
        uVar2 = 0x34;
      }
      else {
        uVar2 = 0x66;
      }
      (*pcRam8020024c)(0x80056675,0,uVar2,1,0);
      bRam802070b6 = bRam802070b6 - 1;
    }
  }
  if ((bRam80205207 & 1) == 0) {
    uRam802046a4 = *puRam80201a04 & uRam80201580;
    uRam802070e0 = uRam802046a4;
    if ((uRam802046a4 & 0x10) == 0) {
      *pbRam80201a0c = *pbRam80201a0c & 0xfc;
    }
    else {
      *pbRam80201a0c = *pbRam80201a0c | 3;
    }
  }
  else {
    bRam8020708c = bRam8020708c | 0x80;
    bVar1 = 0;
    uRam8020708f = 0;
    if ((bRam80205207 & 4) != 0) {
      if (bRam802070a8 < bRam802070a9) {
        FUN_800464e0();
        bVar1 = bRam802070a8 + 1;
      }
      else {
        *puRam80201a08 = uRam802070a0;
      }
      bRam802070a8 = bVar1;
    }
    (*pcRam802006f8)();
  }
  return;
}
