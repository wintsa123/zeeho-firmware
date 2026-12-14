// 功能：功能未能确认。读取 0x8003e8fc 的字，写入 v0+0x0 指向的字，比较 v0 与 1。
// 名称：FUN_800336dc
// 地址：0x800336dc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801036dc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800336dc(char param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *puRam8003e8fc & 0xfffffe7f;
  uVar3 = *puRam8003e47c;
  if (param_1 == '\x01') {
    uVar1 = 0x80;
  }
  else {
    if (param_1 != '\x02') goto LAB_8010370e;
    uVar1 = 0x100;
  }
  uVar2 = uVar2 | uVar1;
LAB_8010370e:
  *puRam8003e8fc = uVar2;
  *puRam8003e47c = uRam8003e900 & uVar3;
  *puRam8003e904 = 0x50;
  *puRam8003e908 = 0x50;
  return;
}
