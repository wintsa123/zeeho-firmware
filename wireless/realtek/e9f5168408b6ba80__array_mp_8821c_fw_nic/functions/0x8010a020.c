// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x8003a020、0x8003a021、0x8003a022。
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
