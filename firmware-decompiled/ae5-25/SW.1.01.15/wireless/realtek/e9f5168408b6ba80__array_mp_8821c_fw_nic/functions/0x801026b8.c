// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x800326b8、0x80204564、0x80204591。
// 名称：FUN_801026b8
// 地址：0x801026b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800326b8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801026b8(char param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)0x80204564;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != (undefined1 *)0x80204591);
  uRam8020455c = 0;
  uRam80204560 = 0;
  uRam80204558 = 0;
  if (param_1 == '\x01') {
    uRam80204561 = 0x2d;
    uRam80204562 = 0;
  }
  return;
}
