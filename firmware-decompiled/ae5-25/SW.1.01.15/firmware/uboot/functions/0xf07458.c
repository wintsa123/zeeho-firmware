// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f073a8、FUN_00f1a4a8、FUN_00f57fa0、FUN_00f083a8，使用字符串 "%s %s %d Error: value is NULL "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f07458
// 地址：0xf07458
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f07458(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;

  if (param_3 == (int *)0x0) {
    FUN_00f19ce4("%s %s %d Error: value is NULL\n","[vendordata]","sp_vd_get_int",0x266);
  }
  else {
    iVar2 = FUN_00f073a8();
    if (iVar2 != 0) {
      pcVar3 = (char *)FUN_00f1a4a8(param_2 + 1);
      if (pcVar3 != (char *)0x0) {
        FUN_00f57fa0(pcVar3,0,param_2 + 1);
        FUN_00f083a8(pcVar3,iVar2,param_2);
        cVar1 = *pcVar3;
        if (cVar1 == '-') {
          pcVar3 = pcVar3 + 1;
        }
        if ((*pcVar3 == '0') && (pcVar3[1] == 'x')) {
          pcVar3 = pcVar3 + 2;
        }
        if ((*pcVar3 == '0') && (pcVar3[1] == 'o')) {
          pcVar3 = pcVar3 + 2;
        }
        if ((*pcVar3 == '0') && (pcVar3[1] == 'b')) {
          pcVar3 = pcVar3 + 2;
        }
        iVar2 = FUN_00f58c80(pcVar3,0);
        if (cVar1 == '-') {
          iVar2 = -iVar2;
        }
        *param_3 = iVar2;
        FUN_00f1a278(pcVar3);
        return 0;
      }
      FUN_00f1a278();
    }
  }
  return 0xffffffff;
}
