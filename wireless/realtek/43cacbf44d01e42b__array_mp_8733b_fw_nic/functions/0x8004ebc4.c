// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004e884、FUN_8004e200，根据条件分支处理。
// 名称：FUN_8004ebc4
// 地址：0x8004ebc4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ebc4(void)

{
  if (bRam8020528f != bRam8020528e) {
    FUN_8004e884(*(undefined1 *)((bRam8020528e + 0x25) * 8 + -0x7fdfaeda),
                 (uint)bRam8020528e * 8 + -0x7fdfadb1);
    bRam8020528e = bRam8020528e + 1;
    if (bRam8020528f != bRam8020528e) {
      uRam802051a0 = uRam802051a0 | 2;
    }
    if (bRam8020528e == 8) {
      bRam8020528e = 0;
    }
    FUN_8004e200();
  }
  return;
}
