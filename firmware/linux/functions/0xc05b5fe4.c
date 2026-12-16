// 功能：发送 MODE SELECT 命令：把模式页写入驱动器并返回执行状态。
// 名称：cdrom_mode_select
// 地址：0xc05b5fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cdrom_mode_select(int *param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = *param_1;
  __memzero(param_2,0xc);
  __memzero(*(undefined4 *)(param_2 + 6),2);
  *param_2 = 0x1055;
  *(char *)(param_2 + 4) = (char)*(undefined4 *)(param_2 + 8);
  *(undefined1 *)(param_2 + 0xe) = 1;
  *(char *)((int)param_2 + 7) = (char)((uint)*(undefined4 *)(param_2 + 8) >> 8);
                    /* WARNING: Could not recover jumptable at 0xc05b6018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x3c))(param_1,param_2);
  return;
}
