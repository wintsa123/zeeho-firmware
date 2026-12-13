// 功能：功能未能确认；可见返回表达式 uVar1 + uVar3。
// 名称：FUN_800496c0
// 地址：0x800496c0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

int FUN_800496c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 0xc);
  uVar1 = FUN_800482ec();
  uVar3 = -uVar2;
  if (uVar1 <= uVar2) {
    uVar3 = ~uVar2;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1 + uVar3;
}
