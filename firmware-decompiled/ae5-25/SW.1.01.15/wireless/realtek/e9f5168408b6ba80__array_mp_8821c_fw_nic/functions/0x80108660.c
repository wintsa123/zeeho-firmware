// 功能：功能未能确认。读写 0x80200200 的字，向 0x80200208 写入字，比较 a0 与 1。
// 名称：FUN_80108660
// 地址：0x80108660
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038660。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108660(int param_1,uint param_2)

{
  uint *puVar1;

  if (param_1 == 1) {
    uRam80200204 = ~param_2 & uRam80200204;
    *puRam8003e7e4 = uRam80200204;
    puVar1 = puRam8003e740;
  }
  else if (param_1 == 0) {
    uRam80200200 = ~param_2 & uRam80200200;
    *puRam8003e7e0 = uRam80200200;
    puVar1 = puRam8003e348;
  }
  else {
    if (param_1 != 2) {
      return;
    }
    uRam80200208 = ~param_2 & uRam80200208;
    *puRam8003e7ec = uRam80200208;
    puVar1 = puRam8003e7e8;
  }
  *puVar1 = param_2;
  return;
}
