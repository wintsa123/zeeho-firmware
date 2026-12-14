// 功能：功能未能确认。读取 0x80206bb8 的字节，写入 v0+0x0 指向的字节，按 a1 是否为零选择路径。
// 名称：FUN_8004f4f8
// 地址：0x8004f4f8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x8004f50e) */

void FUN_8004f4f8(int param_1)

{
  *(char *)(param_1 + iRam80201b28) = (char)((uint)bRam80206bb8 % 0x3f << 2);
  bRam80206bb8 = bRam80206bb8 + 1;
  return;
}
