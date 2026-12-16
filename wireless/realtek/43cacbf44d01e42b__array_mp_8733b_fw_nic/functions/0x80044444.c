// 功能：根据位 2 清除旧状态，再写入通道和 2，提交 0x158 参数并重新置位该标记。
// 名称：FUN_80044444
// 地址：0x80044444
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044444(undefined1 param_1)

{
  if ((bRam80206d94 & 4) != 0) {
    *puRam802017f8 = 0;
  }
  FUN_8004b258(param_1,2);
  *puRam802017f4 = 4;
  (*pcRam80200248)(0x158,0,bRam802051c0 >> 1);
  bRam80206d94 = bRam80206d94 | 4;
  return;
}
