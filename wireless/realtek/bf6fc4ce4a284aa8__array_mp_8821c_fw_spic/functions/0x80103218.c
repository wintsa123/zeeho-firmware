// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x80033218。
// 名称：FUN_80103218
// 地址：0x80103218
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033218。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103218(undefined4 param_1,undefined4 param_2,char param_3)

{
  undefined1 auStack_f8 [2];
  undefined1 uStack_f6;
  char cStack_f5;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [228];

  (*pcRam8020724c)(auStack_f8,0,0xe8);
  auStack_f8[0] = 0xff;
  uStack_f6 = 0x1b;
  cStack_f5 = param_3 + '\x04';
  uStack_f4 = param_1;
  (*pcRam80207250)(auStack_f0,param_2,param_3);
  (*pcRam802072bc)(auStack_f8);
  return;
}
