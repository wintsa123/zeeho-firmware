// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "\t%s@%d: pTSPLLocalVar = NULL "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbe420
// 地址：0x2dbe420
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbe420(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x5c4);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("\t%s@%d: pTSPLLocalVar = NULL\n","PE_FILE_TSPL_GetUintStartPTS",0x124);
    return 0xffffffff;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x250);
  *param_2 = *(undefined4 *)(iVar1 + 0x24c);
  param_2[1] = uVar2;
  return 0;
}
