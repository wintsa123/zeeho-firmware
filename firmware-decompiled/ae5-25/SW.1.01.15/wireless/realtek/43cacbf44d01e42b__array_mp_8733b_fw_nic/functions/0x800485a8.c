// 功能：功能未能确认。向 0x802071dd 写入字节，向 0x802071e1 写入字节，按 a0 是否为零选择路径，经 0x80200178 回调。
// 名称：FUN_800485a8
// 地址：0x800485a8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800485a8(uint param_1)

{
  ushort uVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [2];
  undefined1 auStack_26 [4];
  undefined1 auStack_22 [4];
  undefined1 uStack_1e;
  undefined2 uStack_1a;
  uint uStack_18;

  uStack_18 = param_1 & 0xff;
  uRam802071dd = 1;
  if (((bRam802051e8 & 0x10) != 0) && (bRam802051e8 >> 5 == uStack_18)) {
    *pbRam80201ac4 = *pbRam80201ac4 & 0x8f;
    uRam802071f0 = *puRam80201ac0;
    uRam802071ec = *puRam80201844;
    uRam802071f8 = *puRam80201acc;
    uRam802071f4 = *puRam80201ac8;
  }
  if (((bRam802051e1 & 1) != 0) && (bRam802051e1 >> 5 == uStack_18)) {
    uStack_2c = *puRam80201ac8;
    uStack_30 = *puRam80201acc;
    auStack_28[0] = 0x2d;
    uStack_1a = 9;
    (*pcRam80200178)(auStack_26,&uStack_2c,4);
    (*pcRam80200178)(auStack_22,&uStack_30,4);
    uStack_1e = (undefined1)uStack_18;
    (*pcRam80200520)(auStack_28);
    uVar1 = bRam802051e4 & 0x7f;
    if ((char)-((char)bRam802051e4 >> 7) == '\0') {
      uVar1 = uVar1 * 0x20 - 0x30;
    }
    bRam802071de = bRam802051e2 & 0x7f;
    bRam802071df = bRam802051e1 >> 1 & 1;
    bRam802071e2 = bRam802051e3 >> 7;
    bRam802071e1 = bRam802051e1 >> 3 & 1;
    bRam802071e0 = bRam802051e1 >> 2 & 1;
    uRam802071e3 = 0;
    (*pcRam802007e0)(-((char)bRam802051e4 >> 7),uVar1,bRam802051e3 & 0x7f);
  }
  return;
}
