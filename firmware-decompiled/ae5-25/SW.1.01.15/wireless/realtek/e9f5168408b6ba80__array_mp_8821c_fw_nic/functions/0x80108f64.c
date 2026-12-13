// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80108f64
// 地址：0x80108f64
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80108fbc) overlaps instruction at (ram,0x80108fba)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80108f64(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 unaff_retaddr;
  undefined8 uVar3;

  uVar3 = (*DAT_80207578)(DAT_80207ee5);
  puVar2 = (undefined *)((ulonglong)uVar3 >> 0x20);
  uVar1 = (uint)uVar3 ^ (uint)puVar2;
  if (uVar1 == 0) {
    puVar2 = &DAT_802001c8;
  }
  *_DAT_8003e3bc = (char)uVar1;
  *_DAT_8003e348 = 2;
  (*DAT_802072b0)(0x154,0,puVar2[0x43e5],unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
