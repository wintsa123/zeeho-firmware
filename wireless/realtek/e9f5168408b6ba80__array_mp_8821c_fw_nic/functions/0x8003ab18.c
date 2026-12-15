// 功能：连续填写 0x80207688 至 0x802076c0 的十五个 32 位 ROM 函数指针槽。
// 名称：FUN_8003ab18
// 地址：0x8003ab18
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010ab18。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8003ab18(void)

{
  uRam80207688 = 0x80012488;
  uRam8020768c = 0x80012520;
  uRam80207690 = 0x800125d4;
  uRam80207694 = 0x80012628;
  uRam80207698 = 0x80012664;
  uRam8020769c = 0x800126e0;
  uRam802076a0 = 0x800127f8;
  uRam802076a4 = 0x80012974;
  uRam802076a8 = 0x80012a54;
  uRam802076ac = 0x80012b48;
  uRam802076b0 = 0x80012dd0;
  uRam802076b4 = 0x80012fb4;
  uRam802076b8 = 0x80012fb8;
  uRam802076bc = 0x80013118;
  uRam802076c0 = 0x800131cc;
  return;
}
