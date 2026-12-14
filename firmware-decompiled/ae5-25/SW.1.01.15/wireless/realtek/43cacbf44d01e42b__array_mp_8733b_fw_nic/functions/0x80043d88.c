// 功能：功能未能确认。读取 0x802051c5 的字节，写入 v1+0x1d6d 指向的字节，按 a0 是否为零选择路径，调用 0x80043cc0。
// 名称：FUN_80043d88
// 地址：0x80043d88
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80043d88(byte param_1,byte param_2)

{
  if (bRam802051c5 >> 5 == param_1) {
    if (bRam80206e8d < param_2) {
      bRam80206e8d = 0;
    }
    else {
      bRam80206e8d = bRam80206e8d - param_2;
    }
    if (bRam80206e8d == 0) {
      FUN_80043cc0(1,param_1);
      FUN_80042824(param_1);
      FUN_800428f4(1);
    }
  }
  return;
}
