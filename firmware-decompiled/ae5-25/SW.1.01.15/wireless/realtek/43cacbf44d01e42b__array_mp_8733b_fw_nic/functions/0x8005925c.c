// 功能：功能未能确认。读取 0x80206ba8 的字节，比较 v0 与 1，调用 0x80043ac0。
// 名称：FUN_8005925c
// 地址：0x8005925c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8005925c(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;

  bVar3 = 0;
  if ((bRam80206ba8 & 1) != 0) {
    bVar3 = bRam80206ba8 >> 6 & 1;
  }
  iVar1 = (*pcRam802003c4)();
  if ((iVar1 == 1) && (bVar3 == 0)) {
    uVar2 = 1;
    if ((bRam80206ba8 & 1) != 0) {
      FUN_80043ac0(param_1,1,uRam80206ba9);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
