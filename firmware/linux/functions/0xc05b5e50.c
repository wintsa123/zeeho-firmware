// 功能：读取驱动器 MODE SENSE 页：构造命令读取指定页并返回页数据。
// 名称：cdrom_mode_sense
// 地址：0xc05b5e50
// 组件：Linux
// 反编译器：Ghidra 12.2

void cdrom_mode_sense(int *param_1,undefined1 *param_2,byte param_3,char param_4)

{
  int iVar1;

  iVar1 = *param_1;
  __memzero(param_2,0xc);
  param_2[2] = param_3 | param_4 << 6;
  *param_2 = 0x5a;
  param_2[8] = (char)*(undefined4 *)(param_2 + 0x10);
  param_2[7] = (char)((uint)*(undefined4 *)(param_2 + 0x10) >> 8);
  param_2[0x1c] = 2;
                    /* WARNING: Could not recover jumptable at 0xc05b5e8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x3c))(param_1,param_2);
  return;
}
