// 功能：功能未能确认。读写 0x80200200 的字，向 0x80200208 写入字，比较 a0 与 1。
// 名称：FUN_8010421c
// 地址：0x8010421c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003421c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010421c(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;

  if (param_1 == 1) {
    uVar1 = uRam80200204 | param_2;
    uRam80200204 = uVar1;
    *puRam80037444 = param_2;
    puVar2 = puRam80037448;
  }
  else if (param_1 == 0) {
    uVar1 = uRam80200200 | param_2;
    uRam80200200 = uVar1;
    *puRam8003743c = param_2;
    puVar2 = puRam80037440;
  }
  else {
    if (param_1 != 2) {
      return;
    }
    uVar1 = uRam80200208 | param_2;
    uRam80200208 = uVar1;
    *puRam8003744c = param_2;
    puVar2 = puRam80037450;
  }
  *puVar2 = uVar1;
  return;
}
