// 功能：功能未能确认。读取 0x80207db0 的字节，写入 v1+0xd0 指向的字节，按 a0 是否为零选择路径，调用 0x80102bbc。
// 名称：FUN_80102f18
// 地址：0x80102f18
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032f18。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102f18(byte param_1,byte param_2)

{
  if (bRam80207db0 >> 5 == param_1) {
    if (bRam80207db8 < param_2) {
      bRam80207db8 = 0;
    }
    else {
      bRam80207db8 = bRam80207db8 - param_2;
    }
    if (bRam80207db8 == 0) {
      FUN_80102bbc(param_1);
      FUN_80102e5c(1,param_1);
      FUN_80102c58(1);
    }
  }
  return;
}
