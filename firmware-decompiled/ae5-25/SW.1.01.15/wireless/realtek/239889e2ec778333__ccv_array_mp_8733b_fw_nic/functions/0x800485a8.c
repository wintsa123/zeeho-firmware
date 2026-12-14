// 功能：功能未能确认。向 0x802071f5 写入字节，向 0x802071f9 写入字节，按 a0 是否为零选择路径，经 0x80200178 回调。
// 名称：FUN_800485a8
// 地址：0x800485a8
// 组件：ccv_array_mp_8733b_fw_nic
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
  uRam802071f5 = 1;
  if (((bRam80205200 & 0x10) != 0) && (bRam80205200 >> 5 == uStack_18)) {
    *pbRam80201acc = *pbRam80201acc & 0x8f;
    uRam80207208 = *puRam80201ac8;
    uRam80207204 = *puRam8020184c;
    uRam80207210 = *puRam80201ad4;
    uRam8020720c = *puRam80201ad0;
  }
  if (((bRam802051f9 & 1) != 0) && (bRam802051f9 >> 5 == uStack_18)) {
    uStack_2c = *puRam80201ad0;
    uStack_30 = *puRam80201ad4;
    auStack_28[0] = 0x2d;
    uStack_1a = 9;
    (*pcRam80200178)(auStack_26,&uStack_2c,4);
    (*pcRam80200178)(auStack_22,&uStack_30,4);
    uStack_1e = (undefined1)uStack_18;
    (*pcRam80200520)(auStack_28);
    uVar1 = bRam802051fc & 0x7f;
    if ((char)-((char)bRam802051fc >> 7) == '\0') {
      uVar1 = uVar1 * 0x20 - 0x30;
    }
    bRam802071f6 = bRam802051fa & 0x7f;
    bRam802071f7 = bRam802051f9 >> 1 & 1;
    bRam802071fa = bRam802051fb >> 7;
    bRam802071f9 = bRam802051f9 >> 3 & 1;
    bRam802071f8 = bRam802051f9 >> 2 & 1;
    uRam802071fb = 0;
    (*pcRam802007e8)(-((char)bRam802051fc >> 7),uVar1,bRam802051fb & 0x7f);
  }
  return;
}
