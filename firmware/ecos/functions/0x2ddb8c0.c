// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6a3fa，使用字符串 "%02d-%d"，并访问全局量 DAT_ram_02ea50f4，根据条件分支处理。
// 名称：FUN_ram_02ddb8c0
// 地址：0x2ddb8c0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02ddb8c0(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    if ((int)*(char *)(param_1 + uVar1) !=
        ((int)(&DAT_ram_02ea50f4)[uVar1] >> (uVar1 & 0x1f) & 0xffU)) {
      return 0xffffffff;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x10);
  FUN_ram_02d10b6c(param_1,0);
  FUN_ram_02e6a3fa(param_1,"%02d-%d",_DAT_ram_9c00af06 & 1,_DAT_ram_9c000000 & 0xfffffff0);
  return 0;
}
