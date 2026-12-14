// 功能：功能未能确认。读取 0x8003e36c 的字，写入 v1+0x0 指向的字，比较 v0 与 14，调用 0x80035e7c。
// 名称：FUN_8003638c
// 地址：0x8003638c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010638c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8003638c(char param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == '\x0e') {
    uVar1 = FUN_80035e7c(param_2);
  }
  else if (param_1 == '\x11') {
    uVar1 = FUN_80036350(param_2);
  }
  else {
    *puRam8003e36c = *puRam8003e36c | uRam8003e354;
    uVar1 = 0xff;
  }
  return uVar1;
}
