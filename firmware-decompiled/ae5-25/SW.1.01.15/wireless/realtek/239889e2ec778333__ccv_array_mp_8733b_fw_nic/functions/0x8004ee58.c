// 功能：功能未能确认。读取 0x80205200 的字节，写入 v1+0x0 指向的字节，按 a1 是否为零选择路径，经 0x80200178 回调。
// 名称：FUN_8004ee58
// 地址：0x8004ee58
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ee58(byte param_1)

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

  if (((((bRam80205200 & 0x11) != 0) && ((bRam80205201 & 0x1f) == param_1)) &&
      (((bRam80205200 & 1) == 0 || (iRam80207214 != iRam802071fc)))) &&
     (((bRam80205200 & 0x10) == 0 || (iRam8020721c != iRam80207204)))) {
    uStack_2c = *puRam8020184c;
    uStack_30 = *puRam80201ac8;
    *pbRam80201acc = *pbRam80201acc & 0x8f;
    uStack_34 = *puRam80201ad0;
    uStack_38 = *puRam80201ad4;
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
    if ((bRam80205200 & 0x10) != 0) {
      bStack_26 = bStack_26 & 0xf8 | 2;
      bStack_25 = bRam80205200 >> 5;
      uStack_18 = 0x80207204;
      (*pcRam80200178)(auStack_24,0x80207204,4);
      (*pcRam80200178)(auStack_20,0x80207208,4);
      (*pcRam80200520)(auStack_28);
      bStack_26 = bStack_26 & 0xf8 | 4;
      bStack_25 = bRam80205200 >> 5;
      (*pcRam80200178)(auStack_24,0x8020720c,4);
      (*pcRam80200178)(auStack_20,0x80207210,4);
      (*pcRam80200520)(auStack_28);
      (*pcRam80200178)(0x8020721c,uStack_18,0x10);
    }
    if (((bRam80205200 & 1) != 0) && (iRam80207214 != iRam802071fc)) {
      bStack_26 = bStack_26 & 0xf8 | 3;
      bStack_25 = bRam80205200 >> 1 & 7;
      (*pcRam80200178)(auStack_24,0x802071fc,4);
      (*pcRam80200178)(auStack_20,0x80207200,4);
      (*pcRam80200520)(auStack_28);
      (*pcRam80200178)(0x80207214,0x802071fc,8);
    }
  }
  return;
}
