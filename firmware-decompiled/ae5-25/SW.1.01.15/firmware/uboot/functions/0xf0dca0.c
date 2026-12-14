// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58088、FUN_00f57ed8、FUN_00f57f64、FUN_00f083a8，操作全局量 LAB_00f0dce8、DAT_00f5e1fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f0dca0
// 地址：0xf0dca0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0dca0(char *param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;

  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_1 == (char *)0x0) {
    return 1;
  }
  if (*param_2 == '\0') goto LAB_00f0dce8;
  pcVar3 = param_1;
  pcVar6 = (char *)0x0;
  while (pcVar2 = (char *)FUN_00f58088(pcVar3,param_2), pcVar2 != (char *)0x0) {
    pcVar3 = pcVar2 + 1;
    pcVar6 = pcVar2;
  }
  while( true ) {
    if (pcVar6 == (char *)0x0) {
      return 2;
    }
    iVar4 = FUN_00f57ed8(param_2);
    pcVar3 = pcVar6;
    do {
      pcVar3 = pcVar3 + -1;
    } while (*pcVar3 == ' ');
    pcVar2 = pcVar6 + iVar4 + -1;
    do {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    } while (cVar1 == ' ');
    if (((pcVar6 == param_1) || (*pcVar3 == ',')) &&
       ((cVar1 == ':' || cVar1 == ',' || (cVar1 == '\0')))) break;
    if (*param_2 == '\0') {
LAB_00f0dce8:
      pcVar6 = param_1;
    }
    else {
      pcVar3 = param_1;
      pcVar2 = (char *)0x0;
      while ((pcVar5 = (char *)FUN_00f58088(pcVar3,param_2), pcVar5 != (char *)0x0 &&
             (iVar4 = FUN_00f57ed8(param_2), pcVar5 + iVar4 <= pcVar6))) {
        pcVar3 = pcVar5 + 1;
        pcVar2 = pcVar5;
      }
      pcVar6 = pcVar2;
    }
  }
  iVar4 = FUN_00f57ed8(param_2);
  pcVar3 = pcVar6 + iVar4;
  do {
    pcVar6 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar6;
  } while (cVar1 == ' ');
  if (cVar1 == ':') {
    do {
      pcVar3 = pcVar6;
      pcVar6 = pcVar3 + 1;
    } while (*pcVar3 == ' ');
    iVar4 = FUN_00f57f64(pcVar3,&DAT_00f5e1fa,*pcVar3,pcVar3 + 1,param_4);
    if (iVar4 == 0) {
      iVar4 = FUN_00f57ed8(pcVar3);
    }
    else {
      iVar4 = iVar4 - (int)pcVar3;
    }
    FUN_00f083a8(param_3,pcVar3,iVar4);
  }
  else {
    iVar4 = 0;
  }
  *(undefined1 *)(param_3 + iVar4) = 0;
  return 0;
}
