// 功能：功能未能确认；函数体调用了 FUN_800329e8。
// 名称：FUN_80102a10
// 地址：0x80102a10
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

uint FUN_80102a10(void)

{
  uint uVar1;
  undefined8 uVar2;

  uVar2 = FUN_800329e8();
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 != 0) {
    uVar1 = DAT_80207dba & 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
