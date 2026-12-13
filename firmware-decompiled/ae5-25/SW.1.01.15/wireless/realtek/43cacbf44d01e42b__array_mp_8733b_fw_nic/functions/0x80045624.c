// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：FUN_80045624
// 地址：0x80045624
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80045624(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  param_1 = param_1 & 0xff;
  if (param_1 < 3) {
    iVar1 = param_1 * 0x42;
    *(undefined2 *)(iVar1 + -0x7fdfbd76) = 0;
    *(undefined2 *)(iVar1 + -0x7fdfbd78) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd74) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd73) = 0;
    iVar3 = 0;
    do {
      iVar2 = iVar3 + iVar1;
      iVar3 = iVar3 + 1;
      (&DAT_80204284)[iVar2 + 10] = 0;
    } while (iVar3 != 0x28);
    *(undefined1 *)(iVar1 + -0x7fdfbd4a) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd49) = 0;
    iVar3 = 0;
    do {
      iVar2 = iVar3 + iVar1;
      iVar3 = iVar3 + 1;
      (&DAT_80204284)[iVar2 + 0x34] = 0;
    } while (iVar3 != 10);
    *(undefined4 *)(param_1 * 4 + -0x7fdfbdb0) = 0;
    *(undefined4 *)(param_1 * 4 + -0x7fdfbda4) = 0;
  }
  return;
}
