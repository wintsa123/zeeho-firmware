// 功能：功能未能确认。读取 0x802051ce 的字节，按 a1 是否为零选择路径，调用 0x80043ac0。
// 名称：FUN_80044064
// 地址：0x80044064
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044064(undefined1 param_1)

{
  if (((bRam802051ce & 1) == 0) && ((bRam80206bc0 & 1) == 0)) {
    FUN_80043ac0(uRam80206e48,1,param_1);
  }
  else {
    (*pcRam8020044c)(uRam80206e48);
  }
  return;
}
