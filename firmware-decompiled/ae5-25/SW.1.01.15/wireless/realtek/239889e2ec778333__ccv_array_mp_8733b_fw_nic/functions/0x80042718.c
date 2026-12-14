// 功能：功能未能确认。读取 0x802004dc 的字，比较 v0 与 1，调用 0x80042708。
// 名称：FUN_80042718
// 地址：0x80042718
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80042718(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_80042708();
  if (((iVar2 == 0) &&
      ((((iVar2 = (*pcRam802004dc)(), iVar2 != 0 || (*pcRam802014d8 != '\0')) ||
        ((bRam80207068 & 1) != 0)) || (((*pbRam802014dc & 2) == 0 || (*pcRam802014e0 != '\0'))))))
     || ((iVar2 = (*pcRam802004d4)(), iVar2 == 0 || (cRam802052a7 != cRam802052a6)))) {
    bVar1 = false;
  }
  else {
    bVar1 = (*pbRam802014e4 & 0xf) == 0;
  }
  return bVar1;
}
