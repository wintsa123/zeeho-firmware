// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800416b4
// 地址：0x800416b4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800416c4) overlaps instruction at (ram,0x800416c2)
    */

undefined * FUN_800416b4(char param_1,char param_2)

{
  if (param_1 == '\x01') {
    DAT_80206d9e = '\x02';
  }
  else {
    if (param_1 != '\x02') {
      return &DAT_80200000;
    }
    if (param_2 == '\0') {
      DAT_80206d9e = cRam802051c1;
    }
    else {
      DAT_80206d9e = param_2 + -1;
    }
  }
  DAT_80206d9f = DAT_80206d9e;
  DAT_80206d94 = DAT_80206d94 | 0x40;
  return (undefined *)0x80205120;
}
