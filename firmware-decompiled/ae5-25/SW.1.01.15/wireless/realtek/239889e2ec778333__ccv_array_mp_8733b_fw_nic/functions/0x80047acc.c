// 功能：功能未能确认。读写 0x802046ec 的字节，按比较结果决定是否转到 0x80047b00，调用 0x8004785c。
// 名称：FUN_80047acc
// 地址：0x80047acc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047acc(undefined4 param_1)

{
  int iVar1;

  iVar1 = 2;
  bRam802046ec = bRam802046ec + 1;
  if (*(byte *)(iRam802046d8 + 2) < bRam802046ec) {
    bRam802046ec = 0;
    iVar1 = 3;
  }
  (*pcRam8020024c)(0x80047f31,0,*(undefined2 *)(iRam802046e4 + iVar1 * 4 + 2),1,0);
  FUN_8004785c(iVar1,param_1);
  return;
}
