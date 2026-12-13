// 功能：功能未能确认；函数体调用了 FUN_8004f0d0。
// 名称：FUN_8004b760
// 地址：0x8004b760
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

bool FUN_8004b760(void)

{
  undefined8 uVar1;

  uVar1 = FUN_8004f0d0(0x1c24,1);
                    /* WARNING: Treating indirect jump as return */
  return (int)uVar1 == (int)((ulonglong)uVar1 >> 0x20);
}
