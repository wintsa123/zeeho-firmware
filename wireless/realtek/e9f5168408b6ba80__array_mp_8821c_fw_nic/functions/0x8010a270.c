// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x8003a270。
// 名称：FUN_8010a270
// 地址：0x8010a270
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a270。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010a270(uint param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;

  uVar1 = 1 << (param_1 & 7) & 0xff;
  (*pcRam802072c4)((param_1 & 0xff) >> 3,uVar1,
                   (int)(-(param_2 & 0xff) | param_2 & 0xff) >> 0x1f & uVar1,param_3);
  return;
}
