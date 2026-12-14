// 功能：功能未能确认。向 0x802070f8 写入字，向 0x802051b8 写入字，比较 v1 与 10，调用 0x8004988c。
// 名称：FUN_80049ccc
// 地址：0x80049ccc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80049ccc(char param_1)

{
  int *piVar1;
  int iVar2;
  int iStack_10;

  if (param_1 == '\0') {
    piVar1 = (int *)0x80207108;
    iVar2 = 0;
    do {
      if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8f04) & 1) != 0) &&
         ((*(byte *)(iVar2 * 0x18 + -0x7fdf8f04) >> 1 & 1) != 0)) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 != 10);
    iStack_10 = FUN_8004988c();
    if (((bRam802051d2 >> 5 == bRam802070e9) && ((bRam802051cf & 0x7f) != 0)) &&
       ((bRam802051d0 & 0xf) != 0)) {
      iStack_10 = (uint)bRam80206db6 * iStack_10;
    }
    if (iRam802070ec != iStack_10) {
      FUN_80049910(iStack_10);
    }
  }
  else {
    piVar1 = (int *)0x80207108;
    iVar2 = 0;
    do {
      if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8f04) & 1) != 0) &&
         ((*(byte *)(iVar2 * 0x18 + -0x7fdf8f04) >> 1 & 1) == 0)) {
        *piVar1 = *piVar1 + 1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 != 10);
    if (bRam802070e9 == 0xff) {
      iRam802070f8 = iRam802070f8 + 1;
      if (iRam802070f8 == iRam802070f4) {
        piVar1 = (int *)0x80207108;
        iVar2 = 0;
        do {
          if (((*(byte *)(iVar2 * 0x18 + -0x7fdf8f04) & 1) != 0) &&
             ((*(byte *)(iVar2 * 0x18 + -0x7fdf8f04) >> 1 & 1) != 0)) {
            *piVar1 = *piVar1 + 1;
          }
          iVar2 = iVar2 + 1;
          piVar1 = piVar1 + 6;
        } while (iVar2 != 10);
        iRam802070f8 = 0;
      }
    }
  }
  uRam802051b8 = uRam802051b8 | 0x1000;
  return;
}
