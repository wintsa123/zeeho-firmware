// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：FUN_80045624
// 地址：0x80045624
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80045624(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  param_1 = param_1 & 0xff;
  if (param_1 < 3) {
    iVar1 = param_1 * 0x42;
    *(undefined2 *)(iVar1 + -0x7fdfbd5e) = 0;
    *(undefined2 *)(iVar1 + -0x7fdfbd60) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd5c) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd5b) = 0;
    iVar3 = 0;
    do {
      iVar2 = iVar3 + iVar1;
      iVar3 = iVar3 + 1;
      (&DAT_8020429c)[iVar2 + 10] = 0;
    } while (iVar3 != 0x28);
    *(undefined1 *)(iVar1 + -0x7fdfbd32) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd31) = 0;
    iVar3 = 0;
    do {
      iVar2 = iVar3 + iVar1;
      iVar3 = iVar3 + 1;
      (&DAT_8020429c)[iVar2 + 0x34] = 0;
    } while (iVar3 != 10);
    *(undefined4 *)(param_1 * 4 + -0x7fdfbd98) = 0;
    *(undefined4 *)(param_1 * 4 + -0x7fdfbd8c) = 0;
  }
  return;
}
