// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d1b5be，使用字符串 "RM allocate inter pattern buffer fail!!! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d87314
// 地址：0x2d87314
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d87314(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  char cVar7;

  iVar1 = (param_3 * param_4) / param_2;
  pcVar3 = (char *)FUN_ram_02d1b476(iVar1);
  if (pcVar3 == (char *)0x0) {
    FUN_ram_02e6869e("RM allocate inter pattern buffer fail!!!\n\n");
    return 0xfffffff9;
  }
  if (param_4 == 1) {
    for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
      pcVar3[iVar5] = (char)iVar5;
    }
  }
  else {
    iVar5 = 0;
    bVar4 = true;
    cVar7 = '\0';
    pcVar6 = pcVar3;
    while ((int)pcVar6 - (int)pcVar3 < iVar1) {
      cVar2 = (char)iVar5;
      iVar5 = iVar5 + 2;
      *pcVar6 = cVar7 + cVar2 * (char)(param_3 / param_2);
      pcVar6 = pcVar6 + 1;
      if (param_4 <= iVar5) {
        if (bVar4) {
          bVar4 = false;
          iVar5 = 1;
        }
        else {
          cVar7 = cVar7 + '\x01';
          bVar4 = true;
          iVar5 = 0;
        }
      }
    }
  }
  for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
    *(char *)(param_1 + (uint)(byte)pcVar3[iVar5]) = (char)iVar5;
  }
  FUN_ram_02d1b5be();
  return 0;
}
