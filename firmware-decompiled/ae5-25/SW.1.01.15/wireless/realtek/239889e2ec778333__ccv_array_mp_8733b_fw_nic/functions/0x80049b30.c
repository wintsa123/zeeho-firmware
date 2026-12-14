// 功能：功能未能确认。读取 0x802070e8 的字节，写入 a2+0x1fc4 指向的字节，比较 v1 与 10。
// 名称：FUN_80049b30
// 地址：0x80049b30
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80049b30(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  uVar1 = 0;
  if ((bRam802070e8 & 1) != 0) {
    piVar2 = (int *)0x8020710c;
    iVar3 = 0;
    do {
      if (*piVar2 == param_1) {
        *(byte *)(iVar3 * 0x18 + -0x7fdf8f04) = *(byte *)(iVar3 * 0x18 + -0x7fdf8f04) & 0xfe;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 6;
    } while (iVar3 != 10);
    uVar1 = 1;
  }
  return uVar1;
}
