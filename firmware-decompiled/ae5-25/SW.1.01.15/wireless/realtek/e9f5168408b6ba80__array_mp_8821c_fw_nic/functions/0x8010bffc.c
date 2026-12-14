// 功能：功能未能确认。读取 0x8003e728 的字，写入 v1+0x0 指向的字节，比较 a0 与 1。
// 名称：FUN_8010bffc
// 地址：0x8010bffc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003bffc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010bffc(char param_1,undefined1 param_2)

{
  undefined1 *puVar1;

  if (param_1 == '\x01') {
    puVar1 = puRam8003e938;
  }
  else if (param_1 == '\0') {
    puVar1 = puRam8003e728;
  }
  else {
    if (param_1 != '\x02') {
      return;
    }
    puVar1 = puRam8003e93c;
  }
  *puVar1 = param_2;
  return;
}
