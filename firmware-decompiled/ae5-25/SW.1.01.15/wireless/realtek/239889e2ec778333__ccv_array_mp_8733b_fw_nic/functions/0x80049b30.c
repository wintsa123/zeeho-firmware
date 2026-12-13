// 功能：功能未能确认；检查 DAT_802070e8 与掩码 1 按位与的结果是否为零。
// 名称：FUN_80049b30
// 地址：0x80049b30
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_80049b30(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  uVar1 = 0;
  if ((DAT_802070e8 & 1) != 0) {
    piVar2 = (int *)&DAT_8020710c;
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
