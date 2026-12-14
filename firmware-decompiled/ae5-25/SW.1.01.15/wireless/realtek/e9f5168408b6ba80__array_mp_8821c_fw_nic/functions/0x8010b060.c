// 功能：功能未能确认。读取 0x802074ec 的字，按 v1 是否为零选择路径，调用 0x8003aac0。
// 名称：FUN_8010b060
// 地址：0x8010b060
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b060。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8010b060(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;

  (*pcRam802074ec)(param_1,param_2);
  FUN_8003aac0(param_1);
  uVar1 = 0;
  if (cRam80207eeb == '\0') {
    uVar1 = FUN_8003a8e4(0x80202e28,param_1,param_2,param_3);
  }
  return uVar1;
}
