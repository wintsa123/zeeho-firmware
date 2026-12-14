// 功能：功能未能确认。读取 0x802051cf 的字节，写入 v1+0x1c79 指向的字节，比较 a1 与 1，调用 0x80044544。
// 名称：FUN_800445ec
// 地址：0x800445ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800445ec(undefined1 param_1)

{
  if ((bRam802051cf & 0x7f) == 1) {
    bRam80206db1 = bRam80206db1 | 1;
    if ((bRam802051d0 & 0xf0) == 0x20) {
      FUN_80044544(param_1);
    }
    else {
      (*pcRam802005a0)();
    }
  }
  return;
}
