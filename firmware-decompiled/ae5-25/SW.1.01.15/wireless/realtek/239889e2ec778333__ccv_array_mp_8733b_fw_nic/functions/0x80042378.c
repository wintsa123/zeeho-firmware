// 功能：功能未能确认。向 0x80206eb8 写入字，经 0x802004d8 回调。
// 名称：FUN_80042378
// 地址：0x80042378
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80042378(uint param_1)

{
  int iVar1;

  iVar1 = (*pcRam802004d8)();
  (*pcRam80200178)(0x8020702c,(iVar1 + (param_1 & 0xff)) * 0x80 + iRam80201488,0x10);
  iRam80206eb8 = (uint)bRam80207031 << 7;
  return;
}
