// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19778、FUN_00f19520、FUN_00f19ce4，使用字符串 "env_buf [%d bytes] too small for value of "%s…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f19590
// 地址：0xf19590
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f19590(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  iVar4 = 0;
  while( true ) {
    iVar1 = FUN_00f19778(iVar4);
    if (iVar1 == 0) {
      return -1;
    }
    iVar1 = iVar4;
    while (iVar2 = FUN_00f19778(iVar1), iVar2 != 0) {
      if (0x10003 < iVar1) {
        return -1;
      }
      iVar1 = iVar1 + 1;
    }
    iVar4 = FUN_00f19520(param_1,iVar4);
    if (-1 < iVar4) break;
    iVar4 = iVar1 + 1;
  }
  puVar3 = param_2;
  do {
    iVar1 = (int)puVar3 - (int)param_2;
    if (puVar3 == param_2 + param_3) {
      if (iVar1 != 0) {
        puVar3[-1] = 0;
      }
      FUN_00f19ce4("env_buf [%d bytes] too small for value of \"%s\"\n",param_3,param_1);
      return iVar1;
    }
    iVar2 = FUN_00f19778(puVar3 + (iVar4 - (int)param_2));
    *puVar3 = (char)iVar2;
    puVar3 = puVar3 + 1;
  } while (iVar2 != 0);
  return iVar1;
}
