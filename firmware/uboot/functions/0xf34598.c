// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58b4c、FUN_00f341cc、FUN_00f19ce4，使用字符串 "** Bad device %s %s ** "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f34598
// 地址：0xf34598
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f34598(undefined4 param_1,char *param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  char *local_1c;
  int *piStack_18;

  local_1c = param_2;
  piStack_18 = param_3;
  uVar1 = FUN_00f58b4c(param_2,&local_1c,0x10,param_4,param_1);
  if (*local_1c == '\0') {
    iVar3 = FUN_00f341cc(param_1,uVar1);
    *param_3 = iVar3;
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0xb) != -1)) {
      return uVar1;
    }
    pcVar2 = "** Bad device %s %s **\n";
  }
  else {
    pcVar2 = "** Bad device specification %s %s **\n";
  }
  FUN_00f19ce4(pcVar2,param_1,param_2);
  return 0xffffffff;
}
