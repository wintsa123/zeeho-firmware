// 功能：读取 0x802007f0 槽的返回值并清零相邻状态，执行初始化序列，中途向寄存器指针写入 0x3f。
// 名称：FUN_8004ce00
// 地址：0x8004ce00
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ce00(void)

{
  uRam80206638 = (*pcRam802007f0)();
  uRam80206639 = 0;
  FUN_8004d5b8();
  FUN_8004d6e0();
  *puRam80201afc = 0x3f;
  FUN_8004cd10();
  FUN_8004cd20();
  FUN_8004cd6c();
  return;
}
