// 功能：功能未能确认。读写 0x80207074 的字节，向 0x8020469a 写入字节，比较 v0 与 2，调用 0x800482ec。
// 名称：FUN_80046778
// 地址：0x80046778
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046778(char param_1,uint param_2)

{
  undefined1 auStack_20 [8];
  uint uStack_18;
  uint uStack_14;

  uStack_14 = param_2 & 0xff;
  if (param_1 == '\0') {
    if ((bRam8020469b & 6) == 2) {
      (*pcRam80200684)(3);
      bRam80207074 = bRam80207074 & 0xf7;
      bRam8020469b = bRam8020469b & 0xef | (byte)(((*pbRam80201a50 & 4) >> 2) << 4) | 4;
      *pbRam802018dc = *pbRam802018dc & 0xfd;
      uRam802046a0 = FUN_800482ec(0);
    }
  }
  else {
    uStack_18 = bRam8020469b & 2;
    if ((bRam8020469b & 2) == 0) {
      auStack_20[0] = 1;
      (*pcRam80200688)(0x34,1,auStack_20);
      cRam80204693 = cRam80204693 + '\x01';
      (*pcRam80200684)(2);
      bRam8020469b = bRam8020469b & 0xf7 | (byte)(((*pbRam80201a50 & 4) >> 2) << 3);
      uRam8020469c = FUN_800482ec(0);
      bRam80207074 = bRam80207074 | 8;
      *pbRam802018dc = *pbRam802018dc | 2;
      (*pcRam8020024c)(0x8004693d,0,100,1,uStack_18);
      bRam8020469b = bRam8020469b | 2;
    }
  }
  bRam8020469a = bRam8020469a | (byte)uStack_14;
  return;
}
