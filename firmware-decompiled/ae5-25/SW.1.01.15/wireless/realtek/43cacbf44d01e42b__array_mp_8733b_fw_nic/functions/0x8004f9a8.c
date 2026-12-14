// 功能：功能未能确认。读取 0x80201c84 的字，写入 v1+0x0 指向的字，比较 a0 与 1，调用 0x800468e0。
// 名称：FUN_8004f9a8
// 地址：0x8004f9a8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f9a8(int param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 1) {
    iVar1 = FUN_800468e0();
    if (iVar1 != 0) {
      return;
    }
  }
  else {
    if ((param_1 == 0) || (param_1 == 2)) {
      uVar2 = *puRam80201c84 | uRam802015e8;
      goto LAB_8004f9ec;
    }
    if (param_1 != 3) {
      return;
    }
  }
  uVar2 = *puRam80201c84 & uRam80201404;
LAB_8004f9ec:
  *puRam80201c84 = uVar2;
  return;
}
