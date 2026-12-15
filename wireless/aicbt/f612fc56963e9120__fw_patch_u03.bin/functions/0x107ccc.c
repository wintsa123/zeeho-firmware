// 功能：校验输入字节是否大于 0x15，通过时写入 0x4000 并回复成功，否则回复 0x12。
// 名称：FUN_00107ccc
// 地址：0x107ccc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00107ccc(ushort *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0x12;
  if (0x15 < *param_1) {
    _DAT_00169e7c = 0x4000;
    uVar1 = 0;
  }
  FUN_00106f88(param_2,uVar1);
  return 0;
}
