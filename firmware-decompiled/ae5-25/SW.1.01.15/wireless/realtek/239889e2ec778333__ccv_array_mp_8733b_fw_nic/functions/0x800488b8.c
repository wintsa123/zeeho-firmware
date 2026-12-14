// 功能：功能未能确认。读写 0x80206dac 的字节，向 0x80206db1 写入字节，比较 v0 与 1，调用 0x80044064。
// 名称：FUN_800488b8
// 地址：0x800488b8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800488b8(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;

  iVar2 = (*pcRam80200488)(uRam802051ec);
  if ((iVar2 == 1) && ((bRam802051cf & 0x7f) != 0)) {
    if (cRam80206dbd == '\x01') {
      *puRam802017f8 = 0;
      *puRam802017fc = 2;
    }
    bRam80206dac = bRam80206dac & 0xfd;
    bVar3 = bRam80206db1 & 0xfd;
    bVar1 = bRam80206db1 & 5;
    bRam80206db1 = bVar3;
    if (bVar1 == 0) {
      FUN_80044064(param_1);
    }
  }
  return;
}
