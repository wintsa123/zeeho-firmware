// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f57bec、FUN_00f19820、FUN_00f57470、FUN_00f19ce4，使用字符串 "!bad CRC"，并访问全局量 DAT_00f727e8，根据条件分支处理。
// 名称：FUN_00f19910
// 地址：0xf19910
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00f19910(int param_1,int param_2)

{
  int iVar1;
  int unaff_r9;
  int local_c;

  if (param_2 != 0) {
    FUN_00f083a8(&local_c,param_1 + 4,4);
    iVar1 = FUN_00f57bec(0,param_1 + 8,0xfffc);
    if (iVar1 != local_c) {
      FUN_00f19820("!bad CRC");
      return false;
    }
  }
  iVar1 = FUN_00f57470(&DAT_00f727e8,param_1 + 8,0xfffc,0,0,0,0);
  if (iVar1 != 0) {
    *(uint *)(unaff_r9 + 4) = *(uint *)(unaff_r9 + 4) | 0x80;
  }
  else {
    FUN_00f19ce4("ERROR: Cannot import environment: errno = %d\n\nat %s:%d/%s()\n",_DAT_00f9d034,
                 "common/env_common.c",0xa8,"env_import");
    FUN_00f19820("!import failed");
  }
  return iVar1 != 0;
}
