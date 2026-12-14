// 功能：功能未能确认。读取 0x802051e8 的字节，写入 v1+0x0 指向的字节，按 a1 是否为零选择路径，经 0x80200178 回调。
// 名称：FUN_8004ee38
// 地址：0x8004ee38
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ee38(byte param_1)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [2];
  byte bStack_26;
  byte bStack_25;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [6];
  undefined2 uStack_1a;
  undefined4 uStack_18;

  if (((((bRam802051e8 & 0x11) != 0) && ((bRam802051e9 & 0x1f) == param_1)) &&
      (((bRam802051e8 & 1) == 0 || (iRam802071fc != iRam802071e4)))) &&
     (((bRam802051e8 & 0x10) == 0 || (iRam80207204 != iRam802071ec)))) {
    uStack_2c = *puRam80201844;
    uStack_30 = *puRam80201ac0;
    *pbRam80201ac4 = *pbRam80201ac4 & 0x8f;
    uStack_34 = *puRam80201ac8;
    uStack_38 = *puRam80201acc;
    auStack_28[0] = 0x2f;
    uStack_1a = 10;
    bStack_26 = bStack_26 & 0xf8;
    (*pcRam80200178)(auStack_24,&uStack_2c,4);
    (*pcRam80200178)(auStack_20,&uStack_30,4);
    (*pcRam80200520)(auStack_28);
    bStack_26 = bStack_26 & 0xf8 | 1;
    (*pcRam80200178)(auStack_24,&uStack_34,4);
    (*pcRam80200178)(auStack_20,&uStack_38,4);
    (*pcRam80200520)(auStack_28);
    if ((bRam802051e8 & 0x10) != 0) {
      bStack_26 = bStack_26 & 0xf8 | 2;
      bStack_25 = bRam802051e8 >> 5;
      uStack_18 = 0x802071ec;
      (*pcRam80200178)(auStack_24,0x802071ec,4);
      (*pcRam80200178)(auStack_20,0x802071f0,4);
      (*pcRam80200520)(auStack_28);
      bStack_26 = bStack_26 & 0xf8 | 4;
      bStack_25 = bRam802051e8 >> 5;
      (*pcRam80200178)(auStack_24,0x802071f4,4);
      (*pcRam80200178)(auStack_20,0x802071f8,4);
      (*pcRam80200520)(auStack_28);
      (*pcRam80200178)(0x80207204,uStack_18,0x10);
    }
    if (((bRam802051e8 & 1) != 0) && (iRam802071fc != iRam802071e4)) {
      bStack_26 = bStack_26 & 0xf8 | 3;
      bStack_25 = bRam802051e8 >> 1 & 7;
      (*pcRam80200178)(auStack_24,0x802071e4,4);
      (*pcRam80200178)(auStack_20,0x802071e8,4);
      (*pcRam80200520)(auStack_28);
      (*pcRam80200178)(0x802071fc,0x802071e4,8);
    }
  }
  return;
}
