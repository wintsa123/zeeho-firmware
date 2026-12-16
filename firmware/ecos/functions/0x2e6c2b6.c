// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c2a2，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02e6c2b6
// 地址：0x2e6c2b6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6c2b6(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;

  if (param_3 == 0) {
    return 0;
  }
  pcVar3 = param_1;
  do {
    pcVar7 = pcVar3;
    pcVar6 = param_2;
    cVar1 = *pcVar7;
    iVar4 = FUN_ram_02e6c2a2((int)cVar1);
    cVar2 = *pcVar6;
    iVar5 = FUN_ram_02e6c2a2((int)cVar2);
    if (((iVar4 != iVar5) || (pcVar7 + 1 + -param_3 == param_1)) || (cVar1 == 0)) break;
    param_2 = pcVar6 + 1;
    pcVar3 = pcVar7 + 1;
  } while (cVar2 != 0);
  iVar4 = FUN_ram_02e6c2a2(*pcVar7);
  iVar5 = FUN_ram_02e6c2a2(*pcVar6);
  return iVar4 - iVar5;
}
