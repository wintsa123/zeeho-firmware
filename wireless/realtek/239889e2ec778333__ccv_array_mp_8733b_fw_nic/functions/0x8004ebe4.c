// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004e8a4、FUN_8004e220，根据条件分支处理。
// 名称：FUN_8004ebe4
// 地址：0x8004ebe4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ebe4(void)

{
  if (bRam802052a7 != bRam802052a6) {
    FUN_8004e8a4(*(undefined1 *)((bRam802052a6 + 0x25) * 8 + -0x7fdfaec2),
                 (uint)bRam802052a6 * 8 + -0x7fdfad99);
    bRam802052a6 = bRam802052a6 + 1;
    if (bRam802052a7 != bRam802052a6) {
      uRam802051b8 = uRam802051b8 | 2;
    }
    if (bRam802052a6 == 8) {
      bRam802052a6 = 0;
    }
    FUN_8004e220();
  }
  return;
}
