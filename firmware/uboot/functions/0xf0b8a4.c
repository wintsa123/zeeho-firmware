// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58d88、FUN_00f57e40，使用字符串 "%u"，并访问全局量 DAT_00f830a8，根据条件分支处理。
// 名称：FUN_00f0b8a4
// 地址：0xf0b8a4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_00f0b8a4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 != (char *)0x0) {
    if (*param_1 == '$') {
      DAT_00f830a8 = 0;
      if (param_1[1] == '?') {
        FUN_00f58d88(&DAT_00f830a8,"%u",_DAT_00f830d0,&DAT_00f830d0,param_4);
        return &DAT_00f830a8;
      }
      return (undefined1 *)0x0;
    }
    for (puVar2 = _DAT_00f831d8; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[4]) {
      iVar1 = FUN_00f57e40(*puVar2,param_1);
      if (iVar1 == 0) {
        return (undefined1 *)puVar2[1];
      }
    }
  }
  return (undefined1 *)0x0;
}
