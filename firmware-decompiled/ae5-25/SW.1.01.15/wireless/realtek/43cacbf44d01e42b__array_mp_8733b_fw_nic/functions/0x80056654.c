// 功能：功能未能确认。向 0x8020468c 写入字，按 v1 是否为零选择路径，调用 0x800464e0。
// 名称：FUN_80056654
// 地址：0x80056654
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056654(void)

{
  byte bVar1;
  undefined4 uVar2;

  if ((bRam8020709d & 3) == 0) {
    bRam8020709e = bRam8020709e + 1;
    if (bRam8020709e < bRam8020709d >> 2) {
      return;
    }
  }
  else {
    if (bRam8020709e < bRam8020709d >> 2) {
      (*pcRam8020024c)(0x800565ad,0,6,1,0);
    }
    if (bRam8020709e == 0) {
      bRam8020709e = bRam8020709d >> 2;
    }
    else {
      if ((bRam8020709d & 3) == 3) {
        uVar2 = 0x34;
      }
      else {
        uVar2 = 0x66;
      }
      (*pcRam8020024c)(0x80056655,0,uVar2,1,0);
      bRam8020709e = bRam8020709e - 1;
    }
  }
  if ((bRam802051ef & 1) == 0) {
    uRam8020468c = *puRam802019fc & uRam80201578;
    uRam802070c8 = uRam8020468c;
    if ((uRam8020468c & 0x10) == 0) {
      *pbRam80201a04 = *pbRam80201a04 & 0xfc;
    }
    else {
      *pbRam80201a04 = *pbRam80201a04 | 3;
    }
  }
  else {
    bRam80207074 = bRam80207074 | 0x80;
    bVar1 = 0;
    uRam80207077 = 0;
    if ((bRam802051ef & 4) != 0) {
      if (bRam80207090 < bRam80207091) {
        FUN_800464e0();
        bVar1 = bRam80207090 + 1;
      }
      else {
        *puRam80201a00 = uRam80207088;
      }
      bRam80207090 = bVar1;
    }
    (*pcRam802006f8)();
  }
  return;
}
