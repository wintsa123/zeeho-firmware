// 功能：功能未能确认。读取 0x80206bc0 的字节，比较 v0 与 1，调用 0x80043ac0。
// 名称：FUN_800593c0
// 地址：0x800593c0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800593c0(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;

  bVar3 = 0;
  if ((bRam80206bc0 & 1) != 0) {
    bVar3 = bRam80206bc0 >> 6 & 1;
  }
  iVar1 = (*pcRam802003c4)();
  if ((iVar1 == 1) && (bVar3 == 0)) {
    uVar2 = 1;
    if ((bRam80206bc0 & 1) != 0) {
      FUN_80043ac0(param_1,1,uRam80206bc1);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
