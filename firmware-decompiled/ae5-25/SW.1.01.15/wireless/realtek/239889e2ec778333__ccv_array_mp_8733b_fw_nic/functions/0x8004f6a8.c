// 功能：功能未能确认。读取 0x802004d8 的字，写入 a0+0x0 指向的字，比较 v1 与 22，经 0x802004d8 回调。
// 名称：FUN_8004f6a8
// 地址：0x8004f6a8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f6a8(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = (*pcRam802004d8)();
  iVar3 = (iVar1 + (param_1 & 0xff) & 0xffff) * 0x80;
  iVar1 = 0;
  do {
    iVar2 = iVar1 * 4;
    iVar1 = iVar1 + 1;
    *(undefined4 *)(iVar3 + iRam802013dc + iVar2) = *(undefined4 *)(iVar3 + iRam80201488 + iVar2);
  } while (iVar1 != 0x16);
  return;
}
