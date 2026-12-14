// 功能：功能未能确认。读取 0x8003752c 的字，写入 v0+0x0 指向的字，比较 v0 与 1。
// 名称：FUN_80031c84
// 地址：0x80031c84
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101c84。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031c84(char param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *puRam8003752c & 0xfffffe7f;
  uVar3 = *puRam800372b0;
  if (param_1 == '\x01') {
    uVar1 = 0x80;
  }
  else {
    if (param_1 != '\x02') goto LAB_80101cb6;
    uVar1 = 0x100;
  }
  uVar2 = uVar2 | uVar1;
LAB_80101cb6:
  *puRam8003752c = uVar2;
  *puRam800372b0 = uRam80037530 & uVar3;
  *puRam80037534 = 0x50;
  *puRam80037538 = 0x50;
  return;
}
