// 功能：功能未能确认。向 0x80206dbd 写入字节，比较 v0 与 1，调用 0x80043e90。
// 名称：FUN_80043fa0
// 地址：0x80043fa0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80043fa0(undefined1 param_1)

{
  int iVar1;
  uint uVar2;

  uRam80206dbd = 0;
  if (((bRam802051cf & 0x7f) != 0) && (iVar1 = (*pcRam80200488)(uRam802051ec), iVar1 == 1)) {
    uRam80206e04 = (*pcRam80200590)(param_1,0);
    bRam80206dad = bRam80206dad | 0x20;
    uVar2 = 1;
    if ((bRam802051d0 & 0xf) != 0) {
      uVar2 = (bRam80206dad >> 4 ^ 1) & 1;
    }
    if (((bRam802051ce & 1) != 0) || ((bRam80206bc0 & 1) != 0)) {
      uVar2 = uVar2 & (int)(-(bRam80206bbe ^ 2) | bRam80206bbe ^ 2) >> 0x1f;
      iVar1 = (*pcRam802003c4)();
      if (iVar1 == 0) {
        return;
      }
    }
    if (uVar2 != 0) {
      FUN_80043e90(param_1);
    }
  }
  return;
}
