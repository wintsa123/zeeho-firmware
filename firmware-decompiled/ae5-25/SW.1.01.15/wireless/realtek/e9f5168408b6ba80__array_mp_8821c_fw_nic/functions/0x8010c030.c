// 功能：功能未能确认。读取 0x8003e728 的字，比较 a0 与 1。
// 名称：FUN_8010c030
// 地址：0x8010c030
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003c030。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined1 FUN_8010c030(char param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  if (param_1 == '\x01') {
    puVar2 = puRam8003e938;
  }
  else {
    if (param_1 != '\0') {
      uVar1 = 0;
      if (param_1 == '\x02') {
        uVar1 = *puRam8003e93c;
      }
      return uVar1;
    }
    puVar2 = puRam8003e728;
  }
  return *puVar2;
}
