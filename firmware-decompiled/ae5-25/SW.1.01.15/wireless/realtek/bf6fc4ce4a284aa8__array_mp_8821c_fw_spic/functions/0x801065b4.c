// 功能：功能未能确认。读取 0x8003754c 的字，写入 a1+0x0 指向的字节，按 v0 是否为零选择路径。
// 名称：FUN_801065b4
// 地址：0x801065b4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800365b4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_801065b4(undefined1 *param_1)

{
  undefined1 *puVar1;
  uint uVar2;

  puVar1 = puRam8003754c;
  *puRam8003754c = 0;
  uVar2 = uRam80037578;
  *puRam80037564 = *puRam80037564 | 0x300;
  *puRam80037568 = 1;
  *puRam80037574 = 3;
  *puRam8003756c = 1;
  *puRam8003755c = *puRam8003755c & uVar2;
  *puRam80037570 = 0x9f;
  *puVar1 = 1;
  puVar1 = puRam80037570;
  do {
  } while ((*pbRam8003757c & 1) != 0);
  *param_1 = *puRam80037570;
  param_1[1] = *puVar1;
  param_1[2] = *puVar1;
  return 1;
}
