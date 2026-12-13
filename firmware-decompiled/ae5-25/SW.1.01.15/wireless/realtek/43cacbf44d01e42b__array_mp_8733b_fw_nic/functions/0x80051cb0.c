// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80051cb0
// 地址：0x80051cb0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80051cda) overlaps instruction at (ram,0x80051cd8)
    */

char FUN_80051cb0(uint param_1,byte param_2)

{
  int iVar1;
  char cVar2;

  iVar1 = (param_1 & 0xff) * 0x30;
  cVar2 = (&DAT_80207606)[iVar1];
  if (param_2 < 0x38) {
    if (0x23 < param_2) {
      return (&DAT_80207606)[iVar1] + -2;
    }
    cVar2 = (&DAT_80207601)[iVar1];
    if (0x14 < param_2) {
      cVar2 = (&DAT_80207601)[iVar1] + '\x02';
    }
  }
  return cVar2;
}
