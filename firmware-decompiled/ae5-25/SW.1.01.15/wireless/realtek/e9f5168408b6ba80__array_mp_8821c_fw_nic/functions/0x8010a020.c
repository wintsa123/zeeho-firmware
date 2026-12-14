// 功能：功能未能确认。读取 0x8003e2b0 的字，写入 v1+0x0 指向的字，比较 s0 与 5000，经 0x802074dc 回调。
// 名称：FUN_8010a020
// 地址：0x8010a020
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a020。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010a020(uint param_1)

{
  ushort uVar1;

  *puRam8003e2b0 = 0x8003a021;
  uVar1 = 0;
  do {
    if ((*puRam8003e858 >> 0xf & 1) == (param_1 & 0xff)) break;
    if (uVar1 == 5000) {
      *puRam8003e36c = *puRam8003e36c | 0x10;
      break;
    }
    uVar1 = uVar1 + 1;
    (*pcRam802074dc)(0x14);
  } while ((uVar1 < 0x33) || ((*pbRam8003e77c & 1) == 0));
  *puRam8003e2b0 = 0x8003a022;
  return;
}
