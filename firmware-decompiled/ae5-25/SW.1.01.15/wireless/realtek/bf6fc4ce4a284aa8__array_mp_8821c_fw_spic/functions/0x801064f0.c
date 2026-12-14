// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x800364f0、0x300，返回处理结果。
// 名称：FUN_801064f0
// 地址：0x801064f0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800364f0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined1 FUN_801064f0(undefined1 param_1)

{
  undefined1 *puVar1;
  uint uVar2;

  puVar1 = puRam8003754c;
  *puRam8003754c = 0;
  uVar2 = uRam80037578;
  *puRam80037564 = *puRam80037564 | 0x300;
  *puRam80037568 = 1;
  *puRam80037574 = 1;
  *puRam8003756c = 1;
  *puRam8003755c = *puRam8003755c & uVar2;
  *puRam80037570 = param_1;
  *puVar1 = 1;
  do {
  } while ((*pbRam8003757c & 1) != 0);
  return *puRam80037570;
}
