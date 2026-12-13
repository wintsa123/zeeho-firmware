// 功能：功能未能确认；函数体调用了 FUN_800427a4。
// 名称：FUN_800427cc
// 地址：0x800427cc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

uint FUN_800427cc(void)

{
  uint uVar1;
  undefined8 uVar2;

  uVar2 = FUN_800427a4();
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 != 0) {
    uVar1 = DAT_80206ea7 & 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
