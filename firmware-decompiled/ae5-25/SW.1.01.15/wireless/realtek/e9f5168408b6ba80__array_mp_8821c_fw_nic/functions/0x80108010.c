// 功能：功能未能确认。读取 0x80207250 的字，写入 a1+0x10 指向的字节，经 0x80207250 回调。
// 名称：FUN_80108010
// 地址：0x80108010
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038010。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108010(byte param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStackX_8;
  undefined4 uStackX_c;
  undefined1 auStack_18 [2];
  byte bStack_16;
  undefined1 uStack_15;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [6];
  undefined2 uStack_a;

  auStack_18[0] = 0x2f;
  uStack_a = 10;
  bStack_16 = param_1 | bStack_16 & 0xf8;
  uStackX_8 = param_3;
  uStackX_c = param_4;
  uStack_15 = param_2;
  (*pcRam80207250)(auStack_14,&uStackX_8,4);
  (*pcRam80207250)(auStack_10,&uStackX_c,4);
  (*pcRam802072b8)(auStack_18);
  return;
}
