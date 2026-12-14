// 功能：功能未能确认。读取 0x80207dc6 的字节，写入 v1+0x10 指向的字节，经 0x802072b8 回调。
// 名称：FUN_801058c4
// 地址：0x801058c4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800358c4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801058c4(void)

{
  undefined1 auStack_18 [2];
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined2 uStack_a;

  auStack_18[0] = 0x27;
  uStack_a = 9;
  uStack_16 = 8;
  uStack_15 = uRam80207dc6;
  uStack_14 = uRam80207dc7;
  uStack_13 = uRam80207dce;
  uStack_12 = uRam80207dcd;
  uStack_11 = uRam80207dcc;
  uStack_10 = uRam80207dd5;
  uStack_f = uRam80207dd6;
  uStack_e = uRam80207dd7;
  (*pcRam802072b8)(auStack_18);
  return;
}
