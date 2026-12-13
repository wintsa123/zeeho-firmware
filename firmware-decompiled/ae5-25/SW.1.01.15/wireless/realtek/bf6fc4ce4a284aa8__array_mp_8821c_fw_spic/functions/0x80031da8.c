// 功能：功能未能确认；函数体调用了 FUN_80101cec、FUN_80101d74。
// 名称：FUN_80031da8
// 地址：0x80031da8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80031da8(void)

{
  undefined8 uVar1;

  FUN_80101cec(0x3ec,_DAT_80037598,0xf);
  uVar1 = FUN_80101d74();
  if (((uint)((ulonglong)uVar1 >> 0x20) & (uint)uVar1) == 0xb) {
    *_DAT_8003759c = *_DAT_8003759c & _DAT_80037490;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
