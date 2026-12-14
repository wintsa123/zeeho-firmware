// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8、FUN_00f58b4c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f58c04
// 地址：0xf58c04
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f58c04(char *param_1,char *param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  char *local_1c;
  undefined4 *puStack_18;

  *param_3 = 0;
  local_1c = param_2;
  puStack_18 = param_3;
  pcVar1 = (char *)FUN_00f57ed8();
  if (((pcVar1 == (char *)0x0) ||
      (uVar2 = FUN_00f58b4c(param_1,&local_1c,param_2), local_1c == param_1)) ||
     ((*local_1c != '\0' && ((pcVar1 != local_1c + (1 - (int)param_1) || (*local_1c != '\n')))))) {
    return 0xffffffea;
  }
  *param_3 = uVar2;
  return 0;
}
