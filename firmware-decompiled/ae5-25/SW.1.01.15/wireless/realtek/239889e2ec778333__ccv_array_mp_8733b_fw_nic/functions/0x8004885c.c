// 功能：功能未能确认。读取 0x80200488 的字，写入 s0+0x1c79 指向的字节，比较 v0 与 1，调用 0x80044064。
// 名称：FUN_8004885c
// 地址：0x8004885c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004885c(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;

  iVar3 = (*pcRam80200488)(uRam802051ec);
  if (((iVar3 == 1) && ((bRam802051cf & 0x7f) != 0)) &&
     (bVar2 = bRam80206db1 & 0xfe, bVar1 = bRam80206db1 & 6, bRam80206db1 = bVar2, bVar1 == 0)) {
    FUN_80044064(param_1);
  }
  return;
}
