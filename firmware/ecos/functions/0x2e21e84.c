// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e21ca4、FUN_ram_02e21cc4，操作全局量 LAB_ram_02e21ed2，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e21e84
// 地址：0x2e21e84
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e21e84(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  if (param_3 < param_4) {
    return 0xffffffca;
  }
  iVar2 = FUN_ram_02e21ca4(*param_2);
  iVar4 = 4;
  iVar5 = iVar4;
  if ((iVar2 - 1U & 0xff) < 2) {
    do {
      iVar4 = iVar5 + 1;
      if ((param_2[iVar5] == '\0') && (pcVar3 = param_2 + iVar4, iVar4 = iVar5 + 2, *pcVar3 == '\0')
         ) goto LAB_ram_02e21ed2;
      iVar5 = iVar4;
    } while (iVar4 < param_3);
  }
  else {
    pcVar3 = param_2 + 4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      iVar4 = iVar4 + 1;
      if (cVar1 == '\0') {
LAB_ram_02e21ed2:
        if (iVar4 < param_3) {
          FUN_ram_02e21cc4(param_1 + 0x916,param_2 + iVar4,param_4 - iVar4 & 0xffff,iVar2);
          return 0;
        }
        return 3;
      }
    } while (iVar4 < param_3);
  }
  return 3;
}
