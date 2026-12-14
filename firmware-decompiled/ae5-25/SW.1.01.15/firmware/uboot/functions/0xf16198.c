// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "ERROR, too many USB Devices, max=%d "，并访问全局量 DAT_00f83be0，根据条件分支处理。
// 名称：FUN_00f16198
// 地址：0xf16198
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f16198(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if (_DAT_00f83be0 == 0x20) {
    FUN_00f19ce4("ERROR, too many USB Devices, max=%d\n",0x20,&DAT_00f83be0,0x20,param_4);
    return 0;
  }
  iVar1 = _DAT_00f83be0 * 0x9c0;
  *(int *)(iVar1 + 0xf83c00) = _DAT_00f83be0 + 1;
  *(undefined4 *)(iVar1 + 0xf8455c) = 0;
  iVar2 = 8;
  puVar3 = (undefined4 *)(iVar1 + 0xf84564);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar1 = _DAT_00f83be0 * 0x9c0;
  _DAT_00f83be0 = _DAT_00f83be0 + 1;
  *(undefined4 *)(iVar1 + 0xf84588) = param_1;
  *(undefined4 *)(iVar1 + 0xf84564) = 0;
  *(undefined4 *)(iVar1 + 0xf83c04) = param_2;
  return iVar1 + 0xf83c00;
}
