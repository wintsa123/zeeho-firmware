// 功能：功能未能确认。读取 0x8003e40c 的字，写入 a0+0x0 指向的字，比较 a0 与 1。
// 名称：FUN_801013c8
// 地址：0x801013c8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800313c8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801013c8(uint param_1)

{
  uint uVar1;
  uint *puVar2;

  uVar1 = (param_1 & 0xff) >> 5;
  if (uVar1 == 1) {
    puVar2 = puRam8003e410;
  }
  else if (uVar1 == 0) {
    puVar2 = puRam8003e40c;
  }
  else if (uVar1 == 2) {
    puVar2 = puRam8003e414;
  }
  else {
    if (uVar1 != 3) {
      return;
    }
    puVar2 = puRam8003e418;
  }
  *puVar2 = ~(1 << (param_1 & 0x1f)) & *puVar2;
  return;
}
