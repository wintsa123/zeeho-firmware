// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80108bf0
// 地址：0x80108bf0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80108c28) overlaps instruction at (ram,0x80108c26)
    */

undefined4 FUN_80108bf0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = 0;
  if (*(byte *)(param_1 + 1) != 0xff) {
    uVar2 = (uint)(byte)((*(byte *)(param_1 + 1) & 0x7f) - 4);
    if (uVar2 < 0xe) {
                    /* WARNING: Could not emulate address calculation at 0x80108c24 */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(uVar2 * 4 + -0x7ffc1e34))();
      return uVar1;
    }
    uVar1 = 3;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
