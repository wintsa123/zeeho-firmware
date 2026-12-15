// 功能：输出当前环境光 lux：未使能时输出 -1，否则实时读取 ALS308。
// 名称：sensor_lux_show
// 地址：0xc0594ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sensor_lux_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (_DAT_c0849870[0x1b] == 0) {
    printk(&DAT_c076a7fc);
    sprintf(param_3,"%d\n",-1);
    return 3;
  }
  iVar1 = als308_get_lux(*_DAT_c0849870);
  iVar1 = sprintf(param_3,"%d\n",iVar1);
  return iVar1;
}
