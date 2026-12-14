// 功能：通过地址 0x802072b8 中的指针转交处理。
// 名称：FUN_80031e04
// 地址：0x80031e04
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101e04。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031e04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStackX_0;
  undefined4 uStackX_4;
  undefined4 uStackX_8;
  undefined4 uStackX_c;

  uStackX_0 = param_1;
  uStackX_4 = param_2;
  uStackX_8 = param_3;
  uStackX_c = param_4;
  (*pcRam802072b8)(&uStackX_0);
  return;
}
