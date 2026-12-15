// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57eac、FUN_00f57ed8、FUN_00f0b0b4、FUN_00f57d7c、FUN_00f57dbc，操作全局量 DAT_00f61c7c、LAB_00f0af80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f0bd88
// 地址：0xf0bd88
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0bd88(char *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *local_20;
  undefined1 *local_1c;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar3 = 1;
  }
  else {
    iVar1 = FUN_00f57eac(param_1,10);
    if ((iVar1 == 0) || (*(char *)(iVar1 + 1) != '\0')) {
      iVar1 = FUN_00f57ed8(param_1);
      pcVar2 = (char *)FUN_00f0b0b4(iVar1 + 2);
      FUN_00f57d7c(pcVar2,param_1);
      FUN_00f57dbc(pcVar2,&DAT_00f61c7c);
      local_1c = &LAB_00f0af80;
      local_28 = 1;
      local_24 = 1;
      local_20 = &LAB_00f0af64;
      local_2c = pcVar2;
      uVar3 = FUN_00f0c658(&local_2c,param_2);
      FUN_00f1a278(pcVar2);
    }
    else {
      local_1c = &LAB_00f0af80;
      local_20 = &LAB_00f0af64;
      local_28 = 1;
      local_24 = 1;
      local_2c = param_1;
      uVar3 = FUN_00f0c658(&local_2c,param_2);
    }
  }
  return uVar3;
}
