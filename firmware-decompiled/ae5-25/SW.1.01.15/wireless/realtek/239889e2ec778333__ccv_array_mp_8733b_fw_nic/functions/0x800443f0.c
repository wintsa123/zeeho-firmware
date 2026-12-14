// 功能：功能未能确认。读取 0x802051cf 的字节，按 v0 是否为零选择路径，调用 0x80041618。
// 名称：FUN_800443f0
// 地址：0x800443f0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800443f0(undefined1 param_1)

{
  FUN_80041618();
  FUN_800442c4(bRam802051cf & 0x7f,param_1);
  if ((bRam802051cf & 0x7f) != 0) {
    FUN_800416b4(bRam802051d0 & 0xf,uRam802051d1);
  }
  return;
}
