// 功能：功能未能确认。读取 0x80200488 的字，比较 v0 与 1，调用 0x80044544。
// 名称：FUN_80048948
// 地址：0x80048948
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048948(byte param_1)

{
  int iVar1;

  iVar1 = (*pcRam80200488)(uRam802051ec);
  if ((iVar1 == 1) && ((bRam802051cf & 0x7f) != 0)) {
    if (((bRam802051d0 & 0xf0) == 0x20) || ((bRam802051cf & 0x7f) != 1)) {
      if ((bRam802051cf & 0x7f) != 2) {
        FUN_80044544(param_1);
      }
    }
    else {
      (*pcRam802005a0)();
    }
  }
  if ((bRam80205223 & 7) == param_1) {
    (*pcRam802006cc)();
  }
  return;
}
