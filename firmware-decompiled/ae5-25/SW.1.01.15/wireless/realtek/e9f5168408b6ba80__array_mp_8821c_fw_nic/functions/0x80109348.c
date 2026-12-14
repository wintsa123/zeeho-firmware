// 功能：功能未能确认。向 0x80207f34 写入字节，向 0x80207f37 写入字节，比较 v0 与 3，调用 0x80107f2c。
// 名称：FUN_80109348
// 地址：0x80109348
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039348。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109348(byte param_1)

{
  ushort uVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [4];
  undefined1 auStack_1a [4];
  byte bStack_16;
  undefined2 uStack_12;

  if ((*pbRam8003e824 & 3) == 3) {
    *pbRam8003e828 = *pbRam8003e828 & 0x7f;
  }
  if (((bRam80207efb & 0x10) != 0) && (bRam80207efb >> 5 == param_1)) {
    *pbRam8003e788 = *pbRam8003e788 & 0x8f;
    uRam80207f10 = *puRam8003e784;
    uRam80207f0c = *puRam8003e780;
    uRam80207f18 = *puRam8003e71c;
    uRam80207f14 = *puRam8003e308;
  }
  if (((bRam80207ef4 & 1) != 0) && (bRam80207ef4 >> 5 == param_1)) {
    uStack_24 = *puRam8003e308;
    uStack_28 = *puRam8003e71c;
    auStack_20[0] = 0x2d;
    uStack_12 = 9;
    (*pcRam80207250)(auStack_1e,&uStack_24,4);
    (*pcRam80207250)(auStack_1a,&uStack_28,4);
    bStack_16 = param_1;
    (*pcRam802072b8)(auStack_20);
    uVar1 = bRam80207ef7 & 0x7f;
    if ((char)-((char)bRam80207ef7 >> 7) == '\0') {
      uVar1 = uVar1 * 0x20 - 0x30;
    }
    bRam80207f34 = bRam80207ef5 & 0x7f;
    bRam80207f35 = bRam80207ef4 >> 1 & 1;
    bRam80207f38 = bRam80207ef6 >> 7;
    bRam80207f37 = bRam80207ef4 >> 3 & 1;
    bRam80207f36 = bRam80207ef4 >> 2 & 1;
    uRam80207f39 = 0;
    FUN_80107f2c(-((char)bRam80207ef7 >> 7),uVar1,bRam80207ef6 & 0x7f);
  }
  return;
}
