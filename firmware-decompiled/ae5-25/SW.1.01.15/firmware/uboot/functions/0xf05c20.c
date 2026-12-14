// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f05b44、FUN_00f58c80，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f05c20
// 地址：0xf05c20
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f05c20(undefined4 param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = (char *)FUN_00f05b44();
  if (pcVar2 == (char *)0x0) {
    *param_2 = -1;
    return 0xffffffff;
  }
  cVar1 = *pcVar2;
  if (cVar1 == '-') {
    pcVar2 = pcVar2 + 1;
  }
  if ((*pcVar2 == '0') && (pcVar2[1] == 'x')) {
    pcVar2 = pcVar2 + 2;
  }
  if ((*pcVar2 == '0') && (pcVar2[1] == 'o')) {
    pcVar2 = pcVar2 + 2;
  }
  if ((*pcVar2 == '0') && (pcVar2[1] == 'b')) {
    pcVar2 = pcVar2 + 2;
  }
  iVar3 = FUN_00f58c80(pcVar2,0);
  if (cVar1 == '-') {
    iVar3 = -iVar3;
  }
  *param_2 = iVar3;
  return 0;
}
