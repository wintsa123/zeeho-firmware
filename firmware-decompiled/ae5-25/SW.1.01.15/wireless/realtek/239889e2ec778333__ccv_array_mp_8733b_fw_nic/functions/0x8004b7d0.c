// 功能：功能未能确认；可见将 0x3f 写入 *DAT_80201bf4 的操作。
// 名称：FUN_8004b7d0
// 地址：0x8004b7d0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_8004b7d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;

  iVar1 = (*DAT_80200684)(0);
  puVar3 = &DAT_80200000;
  (**(code **)(iVar1 + 0x57c))(&DAT_80200000);
  uVar5 = FUN_8004df98(puVar3 + 0x7230,1);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((uint)uVar5 != 0) {
    uVar4 = (uint)uVar5 ^ 1;
    FUN_80041688();
    if (uVar4 == 0) {
      *DAT_80201bf4 = 0x3f;
    }
    *DAT_80201c6c = *DAT_80201c6c & 0xfd;
    uVar2 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar2;
}
