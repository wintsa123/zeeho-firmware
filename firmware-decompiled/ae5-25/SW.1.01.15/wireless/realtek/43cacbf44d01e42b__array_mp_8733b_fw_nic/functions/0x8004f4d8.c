// 功能：功能未能确认。读取 0x80206ba0 的字节，写入 v0+0x0 指向的字节，按 a1 是否为零选择路径。
// 名称：FUN_8004f4d8
// 地址：0x8004f4d8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x8004f4ee) */

void FUN_8004f4d8(int param_1)

{
  *(char *)(param_1 + iRam80201b20) = (char)((uint)bRam80206ba0 % 0x3f << 2);
  bRam80206ba0 = bRam80206ba0 + 1;
  return;
}
